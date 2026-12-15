// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、QWidgetTextControl::document、QTextDocument::pageSize，返回处理结果。
// 名称：FUN_4195fdb8
// 地址：0x4195fdb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_4195fdb8(undefined4 *param_1)

{
  uint in_fpscr;
  float extraout_s1;
  float fVar1;

  fVar1 = (float)VectorSignedToFloat(param_1[5],(byte)(in_fpscr >> 0x16) & 3);
  QWidgetTextControl::document((QWidgetTextControl *)*param_1);
  QTextDocument::pageSize();
  return (ulonglong)(uint)(fVar1 * extraout_s1) << 0x20;
}
