// 功能：实现 contentsMargins：处理相关业务逻辑；调用 QLayout::contentsMargins、getContentsMargins，返回处理结果。
// 名称：contentsMargins
// 地址：0x4187d01a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::contentsMargins() const */

void QLayout::contentsMargins(void)

{
  int *in_r0;
  QLayout *in_r1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  getContentsMargins(in_r1,&local_18,&local_14,&local_10,&local_c);
  *in_r0 = local_18;
  in_r0[1] = local_14;
  in_r0[2] = local_10;
  in_r0[3] = local_c;
  return;
}
