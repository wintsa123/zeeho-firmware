// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004e440
// 地址：0x4e440
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e440(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  int local_c;

  local_18 = param_2;
  local_c = FUN_0003ff6c(*(undefined4 *)(param_1 + 4),auStack_1c);
  if (local_c == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00040136(*(undefined4 *)(param_1 + 4),local_c);
  }
  return uVar1;
}
