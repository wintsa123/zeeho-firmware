// 功能：实现 __android_log_buf_print：输出日志或调试信息；调用 vsnprintf、__android_log_buf_write。
// 名称：__android_log_buf_print
// 地址：0x421a176a
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_buf_print
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_418 [1024];

  vsnprintf(acStack_418,0x400,param_4,&param_5);
  __android_log_buf_write(param_1,param_2,param_3,acStack_418);
  return;
}
