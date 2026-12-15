// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002cda6，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0007e4aa
// 地址：0x7e4aa
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007e4aa(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_24;

  if (param_1 == (undefined4 *)0x0) {
    local_24 = -1;
  }
  else {
    local_24 = param_3;
    if (param_3 < 0) {
      local_24 = -1;
    }
    uVar4 = *param_1;
    iVar1 = FUN_00040112(uVar4);
    do {
      local_24 = local_24 + 1;
      if (iVar1 <= local_24) {
        return -1;
      }
      puVar2 = (undefined4 *)FUN_00040136(uVar4,local_24);
      iVar3 = FUN_0002cda6(*puVar2,param_2);
    } while (iVar3 != 0);
  }
  return local_24;
}
