// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 DAT_00076f7c，根据条件分支处理。
// 名称：FUN_00051fd0
// 地址：0x51fd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00051fd0(void)

{
  if (DAT_00076f7c != (FILE *)0x0) {
    fclose(DAT_00076f7c);
    DAT_00076f7c = (FILE *)0x0;
  }
  return;
}
