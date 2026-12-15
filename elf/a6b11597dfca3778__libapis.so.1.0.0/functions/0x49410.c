// 功能：SocketClient：设置 DataRectObserver。
// 名称：setDataRectObserver
// 地址：0x49410
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00049450) */
/* apis::socket_l::SocketClient::setDataRectObserver(std::shared_ptr<apis::socket_l::DataRectObserver>)
    */

void __thiscall
apis::socket_l::SocketClient::setDataRectObserver(SocketClient *this,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_2[1];
  *(undefined4 *)(this + 8) = *param_2;
  if (iVar3 != *(int *)(this + 0xc)) {
    if (iVar3 != 0) {
      piVar2 = (int *)(iVar3 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0x1b);
    }
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xc) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xc));
    }
    *(int *)(this + 0xc) = iVar3;
  }
  return;
}
