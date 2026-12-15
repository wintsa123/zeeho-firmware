// 功能：new_allocator：销毁指定对象。
// 名称：destroy<testing::TestProperty>
// 地址：0xcf024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::TestProperty>::destroy<testing::TestProperty>(testing::TestProperty*)
    */

void __thiscall
__gnu_cxx::new_allocator<testing::TestProperty>::destroy<testing::TestProperty>
          (new_allocator<testing::TestProperty> *this,TestProperty *param_1)

{
  testing::TestProperty::~TestProperty(param_1);
  return;
}
