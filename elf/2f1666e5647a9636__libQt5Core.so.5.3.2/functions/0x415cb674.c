// 功能：实现 name：处理相关业务逻辑；调用 QMimeType::name、FUN_414d5462，返回处理结果。
// 名称：name
// 地址：0x415cb674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::name() const */

void QMimeType::name(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 4);
  FUN_414d5462();
  return;
}
