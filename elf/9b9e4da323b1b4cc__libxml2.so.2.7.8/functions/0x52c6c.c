// 功能：实现 htmlEncodeEntities：转换、编码或序列化数据；调用 htmlEntityValueLookup、snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB_00052cd4，根据条件分支处理。
// 名称：htmlEncodeEntities
// 地址：0x52c6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
htmlEncodeEntities(undefined1 *param_1,int *param_2,byte *param_3,int *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  void *pvVar3;
  char *__s;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  char acStack_38 [20];

  if ((((param_1 == (undefined1 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) ||
     (param_3 == (byte *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar4 = *param_2;
    iVar5 = *param_4;
    puVar7 = param_1;
    pbVar8 = param_3;
    while (pbVar8 < param_3 + iVar5) {
      uVar10 = (uint)*pbVar8;
      if (uVar10 < 0x80) {
        iVar9 = 0;
      }
      else {
        if (uVar10 < 0xc0) {
LAB_00052cd4:
          *param_2 = (int)puVar7 - (int)param_1;
          *param_4 = (int)pbVar8 - (int)param_3;
          return 0xfffffffe;
        }
        if (uVar10 < 0xe0) {
          uVar10 = uVar10 & 0x1f;
          iVar9 = 1;
        }
        else if (uVar10 < 0xf0) {
          uVar10 = uVar10 & 0xf;
          iVar9 = 2;
        }
        else {
          if (0xf7 < uVar10) goto LAB_00052cd4;
          uVar10 = uVar10 & 7;
          iVar9 = 3;
        }
      }
      if ((int)(param_3 + iVar5) - (int)(pbVar8 + 1) < iVar9) break;
      pbVar6 = pbVar8 + 1;
      while (pbVar6 != pbVar8 + iVar9 + 1) {
        if ((*pbVar6 & 0xc0) != 0x80) goto LAB_00052cd4;
        uVar10 = *pbVar6 & 0x3f | uVar10 << 6;
        pbVar6 = pbVar6 + 1;
      }
      if (((uVar10 < 0x80) && (param_5 != uVar10)) &&
         ((uVar10 != 0x26 && ((uVar10 & 0xfffffffd) != 0x3c)))) {
        if (param_1 + iVar4 <= puVar7) break;
        *puVar7 = (char)uVar10;
      }
      else {
        iVar2 = htmlEntityValueLookup(uVar10);
        if (iVar2 == 0) {
          __s = acStack_38;
          snprintf(__s,0x10,"#%u",uVar10);
        }
        else {
          __s = *(char **)(iVar2 + 4);
        }
        __n = strlen(__s);
        if (param_1 + iVar4 < puVar7 + __n + 2) break;
        *puVar7 = 0x26;
        pvVar3 = memcpy(puVar7 + 1,__s,__n);
        puVar7 = (undefined1 *)((int)pvVar3 + __n);
        *(undefined1 *)((int)pvVar3 + __n) = 0x3b;
      }
      puVar7 = puVar7 + 1;
      pbVar8 = pbVar8 + iVar9 + 1;
    }
    *param_2 = (int)puVar7 - (int)param_1;
    uVar1 = 0;
    *param_4 = (int)pbVar8 - (int)param_3;
  }
  return uVar1;
}
