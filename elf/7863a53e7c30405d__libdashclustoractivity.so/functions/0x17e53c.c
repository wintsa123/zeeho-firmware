// 功能：把输入的一个 32 位值复制到目标地址后返回成功标记 1。
// 名称：convert
// 地址：0x17e53c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>, QObject*,
   QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(undefined4 *)param_3 = *(undefined4 *)param_2;
  return 1;
}
