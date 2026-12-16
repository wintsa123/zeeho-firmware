// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0x17e938
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QSharedPointer<QGraphicsScene>, QObject*,
   QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene> > >::~ConverterFunctor() */

ConverterFunctor<QSharedPointer<QGraphicsScene>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene>>>
* __thiscall
QtPrivate::
ConverterFunctor<QSharedPointer<QGraphicsScene>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene>>>
::~ConverterFunctor(ConverterFunctor<QSharedPointer<QGraphicsScene>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene>>>
                    *this)

{
  int iVar1;

  iVar1 = SharedPointerMetaTypeIdHelper<QSharedPointer<QGraphicsScene>,true>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,0x27);
  return this;
}
