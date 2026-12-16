// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ec26、FUN_00073dc0、FUN_00073e28、FUN_00073df2、FUN_00020f40，使用字符串 "WPS-AP-AVAILABLE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e01c
// 地址：0x1e01c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e01c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*(int *)(param_1 + 0xac4) != 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xf0) != 0) || (5 < *(uint *)(param_1 + 0x1c0))) {
    return;
  }
  iVar4 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  for (piVar5 = *(int **)(param_1 + 0x178); piVar5 != (int *)(param_1 + 0x178);
      piVar5 = (int *)*piVar5) {
    iVar1 = FUN_0001ec26(piVar5,0x50f204);
    if (iVar1 != 0) {
      iVar2 = FUN_00073dc0();
      if (iVar2 == 0) {
        iVar2 = FUN_00073e28(iVar1,param_1 + 0x44,0);
        if (iVar2 == 0) {
          iVar2 = FUN_00073df2(iVar1);
          if (iVar2 == 0) {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar6 = iVar6 + 1;
          }
        }
        else {
          iVar7 = iVar7 + 1;
        }
      }
      else {
        iVar8 = iVar8 + 1;
      }
      FUN_00020f40(iVar1);
    }
  }
  if (iVar8 == 0) {
    if (iVar7 == 0) {
      if (iVar6 == 0) {
        if (iVar4 == 0) {
          return;
        }
        pcVar3 = "WPS-AP-AVAILABLE ";
      }
      else {
        pcVar3 = "WPS-AP-AVAILABLE-PIN ";
      }
    }
    else {
      pcVar3 = "WPS-AP-AVAILABLE-AUTH ";
    }
  }
  else {
    pcVar3 = "WPS-AP-AVAILABLE-PBC ";
  }
  FUN_00020ae4(param_1,3,pcVar3);
  return;
}
