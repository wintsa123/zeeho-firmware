// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x34814a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::DocumentView, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::~unique_ptr() */

unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> * __thiscall
std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::~unique_ptr
          (unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *this)

{
  DocumentView **ppDVar1;
  ArrayDeleter<Aws::Utils::DocumentView> *this_00;
  type *ptVar2;

  ppDVar1 = (DocumentView **)
            __uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
            _M_ptr((__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                    *)this);
  if (*ppDVar1 != (DocumentView *)0x0) {
    this_00 = (ArrayDeleter<Aws::Utils::DocumentView> *)get_deleter(this);
    ptVar2 = move<Aws::Utils::DocumentView*&>(ppDVar1);
    Aws::ArrayDeleter<Aws::Utils::DocumentView>::operator()(this_00,*(DocumentView **)ptVar2);
  }
  *ppDVar1 = (DocumentView *)0x0;
  return this;
}
