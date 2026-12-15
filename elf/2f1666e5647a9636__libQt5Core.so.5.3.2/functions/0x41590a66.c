// 功能：QJsonArray：按下标访问元素。
// 名称：operator[]
// 地址：0x41590a66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::operator[](int) */

void QJsonArray::operator[](int param_1)

{
  undefined4 in_r1;
  int in_r2;

  *(undefined4 *)param_1 = in_r1;
  *(int *)(param_1 + 4) = in_r2 << 1;
  return;
}
