// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_00023310
// 地址：0x23310
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00023310(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","cnt >= 0","libavutil/lzo.c",0x59);
                    /* WARNING: Subroutine does not return */
  abort();
}
