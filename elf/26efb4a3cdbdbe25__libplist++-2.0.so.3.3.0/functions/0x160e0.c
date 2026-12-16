// 功能：实现 GetSize：检查条件或比较数据并返回判断结果；调用 PList::Structure::GetSize、plist_get_node_type、plist_array_get_size、plist_dict_get_size，根据条件分支处理，返回处理结果。
// 名称：GetSize
// 地址：0x160e0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::GetSize() const */

undefined4 __thiscall PList::Structure::GetSize(Structure *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = plist_get_node_type(*(undefined4 *)(this + 4));
  if (iVar2 == 4) {
    uVar1 = plist_array_get_size(*(undefined4 *)(this + 4));
    return uVar1;
  }
  if (iVar2 == 5) {
    uVar1 = plist_dict_get_size(*(undefined4 *)(this + 4));
    return uVar1;
  }
  return 0;
}
