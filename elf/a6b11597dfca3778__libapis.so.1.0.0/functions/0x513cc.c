// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x513cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::node_copy(QList<WifiControl::WifiApP2pInfo>::Node*,
   QList<WifiControl::WifiApP2pInfo>::Node*, QList<WifiControl::WifiApP2pInfo>::Node*) */

QList<WifiControl::WifiApP2pInfo> * __thiscall
QList<WifiControl::WifiApP2pInfo>::node_copy
          (QList<WifiControl::WifiApP2pInfo> *this,Node *param_1,Node *param_2,Node *param_3)

{
  WifiApP2pInfo *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0xc);
    pNVar1 = pNVar1 + 4;
    this = (QList<WifiControl::WifiApP2pInfo> *)
           WifiControl::WifiApP2pInfo::WifiApP2pInfo(this_00,*(WifiApP2pInfo **)pNVar1);
    *(WifiApP2pInfo **)param_1 = this_00;
  }
  return this;
}
