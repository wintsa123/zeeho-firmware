// 功能：实现 thunk_FUN_00051fd0：处理相关业务逻辑；调用 fclose，操作全局量 DAT_00076f7c，根据条件分支处理。
// 名称：thunk_FUN_00051fd0
// 地址：0x52990
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void thunk_FUN_00051fd0(void)

{
  if (DAT_00076f7c != (FILE *)0x0) {
    fclose(DAT_00076f7c);
    DAT_00076f7c = (FILE *)0x0;
  }
  return;
}
