// 功能：按操作类型对携带 vtable 0x5bbdc 的 PartState 共享指针包装对象执行初始化取表、浅拷贝、深拷贝或析构释放。
// 名称：FUN_00035924
// 地址：0x35924
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00035924(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  __shared_ptr *p_Var3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbdc;
    goto LAB_00035938;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00035938:
    *param_1 = ppuVar1;
    break;
  case 2:
    p_Var3 = (__shared_ptr *)*param_2;
    this = operator_new(8);
    std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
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
