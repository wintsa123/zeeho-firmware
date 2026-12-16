// 功能：将调用转交给 av_strlcatf。
// 名称：FUN_0007bd5c
// 地址：0x7bd5c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007bd5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  av_strlcatf(param_1,param_2,"stream=%d;rule=%d,stream=%d;rule=%d",param_3,param_4 * 2,param_3,
              param_4 * 2 + 1);
  return;
}
