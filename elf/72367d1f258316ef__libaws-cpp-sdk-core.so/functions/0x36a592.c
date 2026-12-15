// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x36a592
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::~unique_ptr() */

unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> * __thiscall
std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
~unique_ptr(unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
            *this)

{
  JsonView **ppJVar1;
  ArrayDeleter<Aws::Utils::Json::JsonView> *this_00;
  type *ptVar2;

  ppJVar1 = (JsonView **)
            __uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                      *)this);
  if (*ppJVar1 != (JsonView *)0x0) {
    this_00 = (ArrayDeleter<Aws::Utils::Json::JsonView> *)get_deleter(this);
    ptVar2 = move<Aws::Utils::Json::JsonView*&>(ppJVar1);
    Aws::ArrayDeleter<Aws::Utils::Json::JsonView>::operator()(this_00,*(JsonView **)ptVar2);
  }
  *ppJVar1 = (JsonView *)0x0;
  return this;
}
