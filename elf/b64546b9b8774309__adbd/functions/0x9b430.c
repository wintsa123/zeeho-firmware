// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a384、FUN_0009a476、FUN_00040112、FUN_00040136、FUN_0009ff00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b430
// 地址：0x9b430
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009b430(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10;
  int local_c;

  local_10 = 0;
  iVar1 = FUN_0009a384(param_1);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8) != 0) {
      FUN_0009a476(iVar1);
    }
    for (local_c = 0; iVar3 = FUN_00040112(*(undefined4 *)(iVar1 + 4)), local_c < iVar3;
        local_c = local_c + 1) {
      uVar2 = FUN_00040136(*(undefined4 *)(iVar1 + 4),local_c);
      iVar3 = FUN_0009ff00(uVar2);
      if (iVar3 == 0) {
        if (local_10 != 0) {
          FUN_0003e234(local_10);
        }
        return 0;
      }
      if (local_10 == 0) {
        local_10 = iVar3;
      }
      else {
        FUN_0003e098(local_10,iVar3);
      }
    }
  }
  return local_10;
}
