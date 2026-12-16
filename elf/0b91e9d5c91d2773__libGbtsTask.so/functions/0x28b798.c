// 功能：实现 CsrBtConvBdAddr2EtherBig：处理相关业务逻辑；调用 CsrBtBdAddrToEtherAddr、CsrBtEtherAddrWordSwap、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBtConvBdAddr2EtherBig
// 地址：0x28b798
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CsrBtConvBdAddr2EtherBig(undefined4 *param_1)

{
  bool bVar1;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtBdAddrToEtherAddr(&local_30);
  local_24 = local_30;
  local_20 = local_2c;
  CsrBtEtherAddrWordSwap(&local_1c,&local_24);
  bVar1 = local_14 != __stack_chk_guard;
  *param_1 = local_1c;
  *(undefined2 *)(param_1 + 1) = local_18;
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
