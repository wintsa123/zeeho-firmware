// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_lock_avformat、avpriv_unlock_avformat。
// 名称：FUN_00070220
// 地址：0x70220
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00070220(void)

{
  avpriv_lock_avformat();
  avpriv_unlock_avformat();
  return;
}
