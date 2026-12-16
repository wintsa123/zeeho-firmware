// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0xbaf34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<std::vector<unsigned char, std::allocator<unsigned char> >,
   QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned char,
   std::allocator<unsigned char> > > >::~ConverterFunctor() */

ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
* __thiscall
QtPrivate::
ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
::~ConverterFunctor(ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id();
  iVar2 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,iVar2);
  return this;
}
