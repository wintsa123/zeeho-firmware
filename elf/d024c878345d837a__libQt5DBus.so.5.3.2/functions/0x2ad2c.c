// 功能：QString：清除内容。
// 名称：clear
// 地址：0x2ad2c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::clear() */

void QString::clear(void)

{
  undefined4 *in_r0;
  undefined4 *local_c [2];

  local_c[0] = (undefined4 *)*in_r0;
  if (local_c[0] != &QArrayData::shared_null) {
    *in_r0 = &QArrayData::shared_null;
    FUN_00022f08(local_c);
  }
  return;
}
