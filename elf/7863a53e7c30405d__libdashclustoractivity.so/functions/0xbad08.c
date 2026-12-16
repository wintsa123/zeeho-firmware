// 功能：ValueTypeIsMetaType：注册 Converter。
// 名称：registerConverter
// 地址：0xbad08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ValueTypeIsMetaType<std::vector<unsigned char, std::allocator<unsigned char> >,
   true>::registerConverter(int) */

void QtPrivate::ValueTypeIsMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::
     registerConverter(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if ((((byte)registerConverter(int)::f & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&registerConverter(int)::f), iVar2 != 0)) {
    registerConverter(int)::f._0_4_ =
         ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
         ::convert;
    __cxa_guard_release(&registerConverter(int)::f);
    __aeabi_atexit(&registerConverter(int)::f,
                   ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   ::~ConverterFunctor,&DAT_02135d08,
                   ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   ::~ConverterFunctor,iVar3,
                   ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   ::~ConverterFunctor);
  }
  QMetaType::registerConverterFunction
            ((AbstractConverterFunction *)&registerConverter(int)::f,param_1,iVar1);
  return;
}
