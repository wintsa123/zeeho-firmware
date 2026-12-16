// 功能：解引用 reverse_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xc3046
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
::operator*(reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
            *this)

{
  __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
  *this_00;
  undefined4 uVar1;
  undefined4 local_c;

  local_c = *(undefined4 *)this;
  this_00 = (__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             *)__gnu_cxx::
               __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
               ::operator--((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                             *)&local_c);
  uVar1 = __gnu_cxx::
          __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
          ::operator*(this_00);
  return uVar1;
}
