// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009acc0、FUN_00040112、FUN_00040136、FUN_0009af7a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b0e0
// 地址：0x9b0e0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b0e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;

  uVar1 = FUN_0009acc0(param_1);
  local_c = 0;
  while( true ) {
    iVar3 = FUN_00040112(uVar1);
    if (iVar3 <= local_c) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8) = 0;
      return 1;
    }
    uVar2 = FUN_00040136(uVar1,local_c);
    iVar3 = FUN_0009af7a(param_1,uVar2,param_2);
    if (iVar3 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
