// 功能：实现 __log_print：输出日志或调试信息；调用 __android_log_vprint。
// 名称：__log_print
// 地址：0x118a4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __log_print(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_vprint(3,param_1,param_2,&uStack_8,param_1,&uStack_8);
  return;
}
