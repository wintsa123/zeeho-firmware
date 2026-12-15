// 功能：管理回调对象链表节点的复用/构造：从 *param_1 取空闲节点，空则 new 0xc 字节节点，否则摘下链表头并把节点 +4 的 shared_ptr<TransferHandle> 重新赋值为 param_2，返回该节点。
// 名称：FUN_00035480
// 地址：0x35480
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00035480(undefined4 *param_1,__shared_ptr *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0xc);
    *puVar1 = 0;
  }
  else {
    *param_1 = *puVar1;
    *puVar1 = 0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 2));
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 1),
             param_2);
  return puVar1;
}
