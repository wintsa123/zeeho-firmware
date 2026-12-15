// 功能：QList：清除内容。
// 名称：clear
// 地址：0x12ae50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideInfo_t>::clear() */

void QList<RideInfo_t>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_c [2];

  local_c[0] = *in_r0;
  *in_r0 = &QListData::shared_null;
  ~QList((QList<RideInfo_t> *)local_c);
  return;
}
