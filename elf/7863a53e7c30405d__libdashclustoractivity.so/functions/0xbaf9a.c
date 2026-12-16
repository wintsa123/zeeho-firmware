// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0xbaf9a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned char, std::allocator<unsigned
   char> >, true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::
       QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::
       Construct(void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1,param_2);
  }
  return param_1;
}
