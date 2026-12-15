// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b98128，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b96000
// 地址：0x41b96000
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b96000(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float local_38 [3];

  iVar6 = param_2 + 1;
  iVar4 = param_3 + -1;
  pfVar3 = (float *)(*(int *)(*param_1 + 8) + *(int *)(param_1[3] + param_2 * 0x10) * 8);
  local_38[0] = *pfVar3;
  local_38[1] = pfVar3[1];
  fVar7 = local_38[param_4 & 1];
  while( true ) {
    iVar2 = param_1[3];
    iVar5 = iVar4 * 0x10;
    iVar1 = iVar2 + iVar4 * 0x10;
    if (iVar4 < iVar6) break;
    pfVar3 = (float *)(*(int *)(*param_1 + 8) + *(int *)(iVar2 + iVar6 * 0x10) * 8);
    local_38[0] = *pfVar3;
    local_38[1] = pfVar3[1];
    if (fVar7 <= local_38[param_4 & 1]) {
      iVar4 = iVar4 + -1;
      FUN_41b98128(iVar2 + iVar6 * 0x10,iVar1);
    }
    else {
      iVar6 = iVar6 + 1;
    }
  }
  FUN_41b98128(iVar1,iVar2 + param_2 * 0x10);
  if (param_2 < iVar4) {
    iVar6 = FUN_41b96000(param_1,param_2,iVar4,param_4 + 1);
    *(int *)(param_1[3] + iVar5 + 8) = param_1[3] + iVar6 * 0x10;
  }
  else {
    *(undefined4 *)(param_1[3] + iVar5 + 8) = 0;
  }
  if (iVar4 + 1 < param_3) {
    iVar1 = FUN_41b96000(param_1,iVar4 + 1,param_3,param_4 + 1);
    iVar6 = param_1[3];
    iVar1 = iVar6 + iVar1 * 0x10;
  }
  else {
    iVar6 = param_1[3];
    iVar1 = 0;
  }
  *(int *)(iVar5 + iVar6 + 0xc) = iVar1;
  return iVar4;
}
