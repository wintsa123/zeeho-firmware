// 功能：实现 avcodec_default_reget_buffer：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：avcodec_default_reget_buffer
// 地址：0x340ad8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_default_reget_buffer(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/utils.c",0x443);
                    /* WARNING: Subroutine does not return */
  abort();
}
