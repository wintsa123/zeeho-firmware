// 功能：BtCallStatusConText 自定义删除器：释放其内嵌的引用计数对象（偏移 4 的 shared_ptr 控制块，调用 _M_release）并 operator_delete 上下文。
// 名称：deleter
// 地址：0x35470
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<BtCallStatusConText,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<BtCallStatusConText,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar1 + 4) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar1 + 4));
  }
  operator_delete(pvVar1);
  return;
}
