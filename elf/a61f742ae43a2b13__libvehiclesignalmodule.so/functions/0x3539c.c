// 功能：std::function 存储仅含一个 shared_ptr<TransferHandle> 的函数对象的管理器：按操作码提供类型信息、拷贝目标、克隆对象，并在销毁时析构其 shared_ptr 控制块后释放内存。
// 名称：FUN_0003539c
// 地址：0x3539c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003539c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  __shared_ptr *p_Var3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bc24;
    goto LAB_000353b0;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_000353b0:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var3 = (__shared_ptr *)*param_2;
    this = operator_new(8);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,p_Var3);
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)pvVar2 + 4));
      operator_delete(pvVar2);
    }
  }
  return 0;
}
