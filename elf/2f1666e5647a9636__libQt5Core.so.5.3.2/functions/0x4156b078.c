// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41683fb8、LAB_4156b0bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156b078
// 地址：0x4156b078
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4156b078(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 4);
  *param_5 = -1;
  *param_3 = *param_2;
  while (iVar3 = *param_3, iVar3 < iVar7) {
    bVar5 = (&DAT_41683fb8)[*(byte *)(iVar6 + iVar3 + *(int *)(iVar6 + 0xc))] & 1;
    if (((&DAT_41683fb8)[*(byte *)(iVar6 + iVar3 + *(int *)(iVar6 + 0xc))] & 1) == 0)
    goto LAB_4156b0bc;
    *param_3 = iVar3 + 1;
  }
LAB_4156b0fc:
  *param_2 = iVar3;
  iVar6 = *param_3;
  *param_4 = iVar3 - iVar6;
  return 0 < iVar3 - iVar6;
LAB_4156b0bc:
  iVar8 = *(int *)(iVar6 + 0xc);
  uVar9 = (uint)*(byte *)(iVar6 + iVar3 + iVar8);
  iVar4 = iVar3 + 1;
  if (((&DAT_41683fb8)[uVar9] & 2) == 0) {
    if (iVar7 == iVar4) goto code_r0x4156b0d6;
LAB_4156b0b8:
    iVar10 = iVar4;
LAB_4156b0ba:
    iVar3 = iVar10;
    goto LAB_4156b0bc;
  }
  if (uVar9 == 0x3d) {
    if ((bVar5 == 0) && (*param_5 == -1)) {
      *param_5 = iVar3;
    }
  }
  else {
    if ((uVar9 != 10) && (uVar9 != 0xd)) {
      if (uVar9 != 0x5c) {
        if (uVar9 != 0x22) {
          if (*param_3 == iVar3) {
            for (; ((iVar4 < iVar7 && (cVar1 = *(char *)(iVar8 + iVar6 + iVar4), cVar1 != '\n')) &&
                   (cVar1 != '\r')); iVar4 = iVar4 + 1) {
            }
            goto LAB_4156b124;
          }
          goto LAB_4156b188;
        }
        bVar5 = bVar5 ^ 1;
        goto LAB_4156b0f6;
      }
      if (iVar7 <= iVar4) goto LAB_4156b0fa;
      iVar10 = iVar3 + 2;
      if (iVar7 <= iVar10) {
        iVar4 = iVar10;
        goto LAB_4156b0fa;
      }
      cVar1 = *(char *)(iVar4 + iVar6 + iVar8);
      cVar2 = *(char *)(iVar6 + iVar10 + iVar8);
      if (cVar1 == '\n') {
        bVar11 = cVar2 == '\r';
LAB_4156b150:
        if (bVar11) {
          iVar4 = iVar3 + 3;
          goto LAB_4156b0f6;
        }
      }
      else if (cVar1 == '\r') {
        bVar11 = cVar2 == '\n';
        goto LAB_4156b150;
      }
      goto LAB_4156b0ba;
    }
    if (*param_3 != iVar3) {
LAB_4156b188:
      if (bVar5 != 0) goto LAB_4156b0f6;
      goto LAB_4156b0fc;
    }
LAB_4156b124:
    *param_3 = iVar4;
  }
LAB_4156b0f6:
  if (iVar4 < iVar7) goto LAB_4156b0b8;
LAB_4156b0fa:
  iVar3 = iVar4;
  goto LAB_4156b0fc;
code_r0x4156b0d6:
  iVar3 = iVar7;
  goto LAB_4156b0fc;
}
