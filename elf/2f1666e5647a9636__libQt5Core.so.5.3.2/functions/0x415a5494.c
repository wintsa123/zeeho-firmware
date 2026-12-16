// 功能：实现 className：处理相关业务逻辑；调用 QMetaObjectBuilder::className、FUN_414d5462，返回处理结果。
// 名称：className
// 地址：0x415a5494
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::className() const */

void QMetaObjectBuilder::className(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = **(undefined4 **)(in_r1 + 4);
  FUN_414d5462();
  return;
}
