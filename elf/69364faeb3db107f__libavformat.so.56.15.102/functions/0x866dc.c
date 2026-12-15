// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00086348、FUN_00096898、av_free，读写参数对象字段。
// 名称：FUN_000866dc
// 地址：0x866dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000866dc(int param_1)

{
  FUN_00086348();
  FUN_00096898(param_1 + 0x138);
  av_free(param_1);
  return;
}
