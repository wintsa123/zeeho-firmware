// 功能：实现 htmlEncodeEntities：转换、编码或序列化数据；调用 snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB_0005dc36，根据条件分支处理。
// 名称：htmlEncodeEntities
// 地址：0x5db9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
htmlEncodeEntities(undefined1 *param_1,int *param_2,byte *param_3,int *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *__s;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  char acStack_38 [20];

  if (param_2 == (int *)0x0 || param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  if (param_4 == (int *)0x0 || param_3 == (byte *)0x0) {
    return 0xffffffff;
  }
  iVar5 = *param_2;
  pbVar11 = param_3 + *param_4;
  if (param_3 < pbVar11) {
    puVar9 = param_1;
    pbVar10 = param_3;
    do {
      pbVar7 = pbVar10 + 1;
      uVar6 = (uint)*pbVar10;
      if (0x7f < uVar6) {
        if (uVar6 < 0xc0) {
LAB_0005dc36:
          *param_2 = (int)puVar9 - (int)param_1;
          *param_4 = (int)pbVar10 - (int)param_3;
          return 0xfffffffe;
        }
        if (uVar6 < 0xe0) {
          uVar6 = uVar6 & 0x1f;
          if (0 < (int)pbVar11 - (int)pbVar7) {
            iVar1 = 0;
LAB_0005dc18:
            pbVar8 = pbVar7;
            do {
              pbVar7 = pbVar8 + 1;
              uVar6 = *pbVar8 & 0x3f | uVar6 << 6;
              if ((*pbVar8 & 0xc0) != 0x80) goto LAB_0005dc36;
              pbVar8 = pbVar7;
            } while (pbVar7 != pbVar10 + iVar1 + 2);
            goto LAB_0005dc58;
          }
        }
        else if (uVar6 < 0xf0) {
          uVar6 = uVar6 & 0xf;
          if (1 < (int)pbVar11 - (int)pbVar7) {
            iVar1 = 1;
            goto LAB_0005dc18;
          }
        }
        else {
          if (0xf7 < uVar6) goto LAB_0005dc36;
          uVar6 = uVar6 & 7;
          if (2 < (int)pbVar11 - (int)pbVar7) {
            iVar1 = 2;
            goto LAB_0005dc18;
          }
        }
LAB_0005dd18:
        iVar5 = (int)pbVar10 - (int)param_3;
        iVar1 = (int)puVar9 - (int)param_1;
        goto LAB_0005dd20;
      }
      if ((int)pbVar11 - (int)pbVar7 < 0) goto LAB_0005dd18;
LAB_0005dc58:
      if ((param_5 == uVar6 || 0x7f < uVar6) || ((uVar6 & 0xfffffffd) == 0x3c || uVar6 == 0x26)) {
        iVar1 = 0;
        uVar2 = 0x22;
        puVar4 = &DAT_000f3c4c;
        while (uVar2 < uVar6) {
          iVar1 = iVar1 + 1;
          if (iVar1 == 0xfd) goto LAB_0005dcf6;
          uVar2 = *puVar4;
          puVar4 = puVar4 + 3;
        }
        if (uVar6 < uVar2) {
LAB_0005dcf6:
          __s = acStack_38;
          snprintf(__s,0x10,"#%u");
        }
        else {
          __s = (char *)(&DAT_000f3c44)[iVar1 * 3];
        }
        __n = strlen(__s);
        if (param_1 + iVar5 < puVar9 + __n + 2) goto LAB_0005dd18;
        *puVar9 = 0x26;
        pvVar3 = memcpy(puVar9 + 1,__s,__n);
        puVar9 = (undefined1 *)((int)pvVar3 + __n);
        *(undefined1 *)((int)pvVar3 + __n) = 0x3b;
      }
      else {
        if (param_1 + iVar5 <= puVar9) goto LAB_0005dd18;
        *puVar9 = (char)uVar6;
      }
      puVar9 = puVar9 + 1;
      if (pbVar11 <= pbVar7) goto LAB_0005dd32;
      pbVar10 = pbVar7;
    } while( true );
  }
  iVar5 = 0;
  iVar1 = 0;
LAB_0005dd20:
  *param_2 = iVar1;
  *param_4 = iVar5;
  return 0;
LAB_0005dd32:
  iVar5 = (int)pbVar7 - (int)param_3;
  iVar1 = (int)puVar9 - (int)param_1;
  goto LAB_0005dd20;
}
