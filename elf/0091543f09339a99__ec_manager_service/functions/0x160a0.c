// 功能：把 this+4 的地址经 0x14c7c 追加到 this+0xc 处的指针向量。
// 名称：FUN_000160a0
// 地址：0x160a0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000160a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = param_1 + 4;
  uStack_8 = param_3;
  FUN_00014c7c(param_1 + 0xc,&local_c,param_3,local_c,param_1);
  return;
}
