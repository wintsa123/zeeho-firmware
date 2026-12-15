// 功能：通过函数指针 param_1[4] 转发调用。
// 名称：av_hmac_update
// 地址：0x21990
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hmac_update(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00021994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[4])(*param_1);
  return;
}
