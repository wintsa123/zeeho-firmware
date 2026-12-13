// 功能：功能未能确认；可见对 DirectFBError、exit 的调用。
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
