// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_lock_avformat、avpriv_unlock_avformat。
// 名称：FUN_00070230
// 地址：0x70230
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00070230(void)

{
  avpriv_lock_avformat();
  avpriv_unlock_avformat();
  return;
}
