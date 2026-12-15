// 功能：QString：清除内容。
// 名称：clear
// 地址：0x418d2c20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::clear() */

void QString::clear(void)

{
  undefined4 *in_r0;
  undefined4 *local_c [2];

  local_c[0] = (undefined4 *)*in_r0;
  if (local_c[0] != &QArrayData::shared_null) {
    *in_r0 = &QArrayData::shared_null;
    FUN_4186e0ca(local_c);
  }
  return;
}
