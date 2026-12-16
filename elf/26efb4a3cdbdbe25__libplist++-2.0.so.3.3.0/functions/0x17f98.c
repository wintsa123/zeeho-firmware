// 功能：实现 GetValue：查询、读取或获取所需数据；调用 PList::Real::GetValue、plist_get_real_val，返回处理结果。
// 名称：GetValue
// 地址：0x17f98
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::GetValue() const */

undefined4 __thiscall PList::Real::GetValue(Real *this)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0;
  uStack_c = 0;
  plist_get_real_val(*(undefined4 *)(this + 4),&local_10);
  return local_10;
}
