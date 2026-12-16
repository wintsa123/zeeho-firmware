// 功能：按操作类型克隆或销毁携带 TransferHandle 与 PartState 两个 shared_ptr 的 0x14 字节回调包装对象，析构释放 vtable 0x5bc1c 对象。
// 名称：FUN_000359d8
// 地址：0x359d8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000359d8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  pointer_____offset_0x8___ *ppuVar2;
  void *pvVar3;

  switch(param_3) {
  case 0:
    ppuVar2 = &PTR_vtable_0005bc1c;
    goto LAB_000359ec;
  case 1:
    ppuVar2 = (pointer_____offset_0x8___ *)*param_2;
LAB_000359ec:
    *param_1 = ppuVar2;
    break;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar1 = operator_new(0x14);
    *puVar1 = *param_2;
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
               (puVar1 + 1),(__shared_ptr *)(param_2 + 1));
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 3),
               (__shared_ptr *)(param_2 + 3));
    *param_1 = puVar1;
    break;
  case 3:
    pvVar3 = (void *)*param_1;
    if (pvVar3 != (void *)0x0) {
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)pvVar3 + 0x10));
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)pvVar3 + 8));
      operator_delete(pvVar3);
    }
  }
  return 0;
}
