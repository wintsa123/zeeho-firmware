// 功能：OTAManager：更新 ReqList。
// 名称：updateReqList
// 地址：0x1384fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::updateReqList(CarbitECSDK::OTAManager::OTAResult const&) */

void __thiscall CarbitECSDK::OTAManager::updateReqList(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  size_t __n;
  _List_node_base *this_00;

  this_00 = *(_List_node_base **)(this + 0x48);
  while( true ) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if ((this[0xac] == (OTAManager)0x0) || (this_00 == (_List_node_base *)(this + 0x48))) {
      return;
    }
    __n = *(size_t *)(this_00 + 0x10);
    if ((__n == *(size_t *)(param_1 + 0x10)) &&
       ((__n == 0 ||
        (iVar1 = memcmp(*(void **)(this_00 + 0xc),*(void **)(param_1 + 0xc),__n), iVar1 == 0))))
    break;
    this_00 = *(_List_node_base **)this_00;
  }
  deleteFtpFile((string *)this);
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
  std::__detail::_List_node_base::_M_unhook(this_00);
  if (*(_List_node_base **)(this_00 + 0x5c) != this_00 + 100) {
    operator_delete(*(_List_node_base **)(this_00 + 0x5c));
  }
  if (*(_List_node_base **)(this_00 + 0x44) != this_00 + 0x4c) {
    operator_delete(*(_List_node_base **)(this_00 + 0x44));
  }
  if (*(_List_node_base **)(this_00 + 0x2c) != this_00 + 0x34) {
    operator_delete(*(_List_node_base **)(this_00 + 0x2c));
  }
  if (*(_List_node_base **)(this_00 + 0xc) != this_00 + 0x14) {
    operator_delete(*(_List_node_base **)(this_00 + 0xc));
  }
  operator_delete(this_00);
  return;
}
