// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064e30、FUN_0006bcaa、FUN_00064e56，根据条件分支处理，返回处理结果。
// 名称：FUN_0006bd20
// 地址：0x6bd20
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006bd20(undefined4 param_1)

{
  int local_c;

  local_c = FUN_00064e30(param_1,0x6bcbb,0x6bcdf,0x6bcdf);
  if (local_c == 0) {
    local_c = FUN_0006bcaa();
    if (local_c == 0) {
      return 0;
    }
    FUN_00064e56(param_1,local_c,0x6bcbb,0x6bcdf,0x6bcdf);
  }
  return local_c;
}
