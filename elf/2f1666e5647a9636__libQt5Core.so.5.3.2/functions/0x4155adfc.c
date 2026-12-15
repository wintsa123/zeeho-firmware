// 功能：实现 program：处理相关业务逻辑；调用 QProcess::program、FUN_414d5462，返回处理结果。
// 名称：program
// 地址：0x4155adfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::program() const */

void QProcess::program(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x138);
  FUN_414d5462();
  return;
}
