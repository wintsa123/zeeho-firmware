// 功能：实现 __android_log_vprint：输出日志或调试信息；调用 vsnprintf、__android_log_write。
// 名称：__android_log_vprint
// 地址：0x421a170c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_vprint
               (undefined4 param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  char acStack_410 [1024];

  vsnprintf(acStack_410,0x400,param_3,param_4);
  __android_log_write(param_1,param_2,acStack_410);
  return;
}
