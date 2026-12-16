// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_00020150、FUN_0004c6a0、FUN_0002e528，操作全局量 DAT_0009a104、LAB_0004edf0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ed8c
// 地址：0x4ed8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004ed8c(int param_1,int param_2,int *param_3,int param_4,int param_5,byte param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint local_38;
  char *local_2c;

  local_38 = (uint)param_6;
  piVar11 = *(int **)(param_1 + 8);
  uVar10 = 0x55 - (local_38 & 1) & 0xff;
  if (*(char *)(param_1 + 0x17) == '\0') {
    local_38 = local_38 & 0xfd;
  }
  iVar4 = *param_3;
  if (param_2 < 1) {
    return param_2;
  }
  iVar9 = iVar4 + 0x14;
  local_2c = &DAT_0009a104;
  iVar8 = param_4;
  do {
    while (uVar7 = *(undefined4 *)(iVar9 + -0x14), (local_38 & 4) != 0) {
      uVar5 = (uint)*(ushort *)(((*param_3 + iVar9) - iVar4) + -4);
      if (uVar5 == 0) goto LAB_0004edf0;
      FUN_0002cf84(piVar11,uVar10,uVar5 + param_5 + -1,iVar8,0);
LAB_0004ee34:
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0x14;
      if (iVar8 == param_2 + param_4) {
        return param_2;
      }
    }
    if ((-1 < (int)(local_38 << 0x1e)) || (iVar2 = FUN_00020150(uVar7,1,0), iVar2 == 0)) {
LAB_0004edf0:
      iVar2 = FUN_0004c6a0(param_1,uVar7,iVar8);
      if (iVar8 != iVar2) {
        if (uVar10 == 0x54) {
          pcVar6 = local_2c;
          cVar1 = DAT_0009a104;
          if (*(char *)(*piVar11 + 0x45) == '\0') {
            pcVar6 = (char *)((piVar11[0x22] + -1) * 0x14 + piVar11[0x16]);
            cVar1 = *pcVar6;
          }
          if (((cVar1 == 'T') &&
              (iVar3 = *(int *)(pcVar6 + 0xc), iVar2 == *(int *)(pcVar6 + 4) + iVar3 + 1)) &&
             (iVar8 == *(int *)(pcVar6 + 8) + iVar3 + 1)) {
            *(int *)(pcVar6 + 0xc) = iVar3 + 1;
            goto LAB_0004ee34;
          }
        }
        FUN_0002cf84(piVar11,uVar10,iVar2,iVar8,0);
      }
      goto LAB_0004ee34;
    }
    iVar2 = iVar8 + 1;
    iVar9 = iVar9 + 0x14;
    FUN_0002e528(param_1,uVar7,iVar8,0);
    iVar8 = iVar2;
    if (iVar2 == param_2 + param_4) {
      return param_2;
    }
  } while( true );
}
