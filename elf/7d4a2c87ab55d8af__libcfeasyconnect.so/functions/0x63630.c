// 功能：Qt 元类型转换器：把 std::vector<unsigned char> 转换为 QSequentialIterableImpl，填充容器指针、元素类型 0x25、迭代器函数表并返回成功。
// 名称：convert
// 地址：0x63630
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<std::vector<unsigned char, std::allocator<unsigned char> >,
   QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned char,
   std::allocator<unsigned char> > > >::convert(QtPrivate::AbstractConverterFunction const*, void
   const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 0x25;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       sizeImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>;
  *(code **)((int)param_3 + 0x18) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       moveToBeginImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       moveToEndImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
       ::advance;
  *(code **)((int)param_3 + 0x28) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
       ::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
       ::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
       ::assign;
  return 1;
}
