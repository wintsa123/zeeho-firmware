// 功能：按操作类型克隆或销毁包含 TransferManager、PartState、TransferHandle 三个共享指针的 0x18 字节回调包装，析构调用 0x34bfc 后释放内存。
// 名称：FUN_00035bcc
// 地址：0x35bcc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00035bcc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  __shared_ptr *p_Var3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbf4;
    goto LAB_00035be0;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00035be0:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var3 = (__shared_ptr *)*param_2;
    this = operator_new(0x18);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,p_Var3);
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
               p_Var3 + 8);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
               (this + 0x10),p_Var3 + 0x10);
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_00034bfc(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return 0;
}
