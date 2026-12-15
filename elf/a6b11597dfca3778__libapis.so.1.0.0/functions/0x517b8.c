// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x517b8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::append(WifiControl::WifiApP2pInfo const&) */

void __thiscall
QList<WifiControl::WifiApP2pInfo>::append
          (QList<WifiControl::WifiApP2pInfo> *this,WifiApP2pInfo *param_1)

{
  undefined4 *puVar1;
  WifiApP2pInfo *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(0xc);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(0xc);
  }
  WifiControl::WifiApP2pInfo::WifiApP2pInfo(this_00,param_1);
  *puVar1 = this_00;
  return;
}
