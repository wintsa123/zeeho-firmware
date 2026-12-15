// 功能：实现 fileName：处理相关业务逻辑；调用 QFile::fileName，返回处理结果，反编译提示：通过 *piVar1 + 0x5c 处的函数指针间接调用。
// 名称：fileName
// 地址：0x4155493e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::fileName() const */

void QFile::fileName(void)

{
  int *piVar1;
  int in_r1;

  piVar1 = (int *)(**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  (**(code **)(*piVar1 + 0x5c))();
  return;
}
