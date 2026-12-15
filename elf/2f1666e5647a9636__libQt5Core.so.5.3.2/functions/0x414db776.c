// 功能：实现 warning：输出日志或调试信息；调用 QMessageLogger::warning、FUN_414dc7e8、FUN_414db6d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：warning
// 地址：0x414db776
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning(QLoggingCategory const&) const */

QLoggingCategory * QMessageLogger::warning(QLoggingCategory *param_1)

{
  int in_r2;
  int iVar1;
  int extraout_r2;

  FUN_414dc7e8(param_1,1);
  iVar1 = *(int *)param_1;
  if (*(char *)(in_r2 + 9) == '\0') {
    *(undefined1 *)(iVar1 + 0x15) = 0;
  }
  FUN_414db6d8(iVar1 + 0x18);
  *(undefined4 *)(extraout_r2 + 0x28) = *(undefined4 *)(in_r2 + 4);
  return param_1;
}
