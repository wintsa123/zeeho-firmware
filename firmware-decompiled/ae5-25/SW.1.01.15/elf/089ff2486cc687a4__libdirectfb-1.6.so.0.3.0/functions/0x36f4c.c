// 功能：实现 DirectFBErrorFatal：处理异常、断言或终止执行流程；调用 DirectFBError、exit。
// 名称：DirectFBErrorFatal
// 地址：0x36f4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFBErrorFatal(undefined4 param_1,int param_2)

{
  DirectFBError();
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}
