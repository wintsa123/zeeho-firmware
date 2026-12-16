// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0xa62e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<QPoint>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint> > >::~ConverterFunctor() */

ConverterFunctor<QList<QPoint>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint>>>
* __thiscall
QtPrivate::
ConverterFunctor<QList<QPoint>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint>>>
::~ConverterFunctor(ConverterFunctor<QList<QPoint>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint>>>
                    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QMetaTypeId<QList<QPoint>>::qt_metatype_id();
  iVar2 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,iVar2);
  return this;
}
