// 功能：实现 UTF8ToHtml：处理相关业务逻辑；调用 htmlEntityValueLookup、snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB_00052b88，根据条件分支处理。
// 名称：UTF8ToHtml
// 地址：0x52b24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 UTF8ToHtml(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  undefined4 uVar1;
  size_t __n;
  char *__s;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *__dest;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  char acStack_38 [20];

  if (((param_1 == (undefined1 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == (byte *)0x0) {
      *param_2 = 0;
      iVar3 = 0;
    }
    else {
      pbVar2 = param_3 + *param_4;
      iVar3 = *param_2;
      puVar6 = param_1;
      pbVar7 = param_3;
      while (pbVar7 < pbVar2) {
        uVar10 = (uint)*pbVar7;
        if (uVar10 < 0x80) {
          iVar4 = 0;
        }
        else {
          if (uVar10 < 0xc0) {
LAB_00052b88:
            *param_2 = (int)puVar6 - (int)param_1;
            *param_4 = (int)pbVar7 - (int)param_3;
            return 0xfffffffe;
          }
          if (uVar10 < 0xe0) {
            uVar10 = uVar10 & 0x1f;
            iVar4 = 1;
          }
          else if (uVar10 < 0xf0) {
            uVar10 = uVar10 & 0xf;
            iVar4 = 2;
          }
          else {
            if (0xf7 < uVar10) goto LAB_00052b88;
            uVar10 = uVar10 & 7;
            iVar4 = 3;
          }
        }
        if ((int)pbVar2 - (int)(pbVar7 + 1) < iVar4) break;
        pbVar8 = pbVar7 + 1;
        while ((pbVar9 = pbVar8, pbVar8 != pbVar7 + iVar4 + 1 && (pbVar8 != pbVar2))) {
          pbVar9 = pbVar8 + 1;
          if ((*pbVar8 & 0xc0) != 0x80) break;
          uVar10 = *pbVar8 & 0x3f | uVar10 << 6;
          pbVar8 = pbVar9;
        }
        if (uVar10 < 0x80) {
          puVar5 = puVar6 + 1;
          if (param_1 + iVar3 <= puVar5) break;
          *puVar6 = (char)uVar10;
        }
        else {
          iVar4 = htmlEntityValueLookup(uVar10);
          if (iVar4 == 0) {
            __s = acStack_38;
            snprintf(__s,0x10,"#%u",uVar10);
          }
          else {
            __s = *(char **)(iVar4 + 4);
          }
          __n = strlen(__s);
          if (param_1 + iVar3 <= puVar6 + __n + 2) break;
          __dest = puVar6 + 1;
          *puVar6 = 0x26;
          memcpy(__dest,__s,__n);
          puVar5 = __dest + __n + 1;
          __dest[__n] = 0x3b;
        }
        puVar6 = puVar5;
        pbVar7 = pbVar9;
      }
      iVar3 = (int)pbVar7 - (int)param_3;
      *param_2 = (int)puVar6 - (int)param_1;
    }
    uVar1 = 0;
    *param_4 = iVar3;
  }
  return uVar1;
}
