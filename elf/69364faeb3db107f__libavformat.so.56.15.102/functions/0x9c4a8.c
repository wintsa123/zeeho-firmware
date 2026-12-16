// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_0009c4a8
// 地址：0x9c4a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c4a8(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","*pkt_buffer","libavformat/utils.c",0x4ff);
                    /* WARNING: Subroutine does not return */
  abort();
}
