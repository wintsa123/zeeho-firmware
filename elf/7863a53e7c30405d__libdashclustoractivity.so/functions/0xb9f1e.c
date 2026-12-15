// 功能：调用 operator_new 分配对象存储空间。
// 名称：assign
// 地址：0xb9f1e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >::assign(void**, void* const*) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
     ::assign(void **param_1,void **param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(4);
  uVar2 = *(undefined4 *)*param_2;
  *param_1 = puVar1;
  *puVar1 = uVar2;
  return;
}
