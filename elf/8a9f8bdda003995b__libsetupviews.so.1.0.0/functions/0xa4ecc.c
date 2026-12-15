// 功能：QList<int>→QSequentialIterableImpl 转换函子：把 QList<int> 数据指针与长度写入迭代器结构以供 Qt 跨线程/属性系统迭代。
// 名称：convert
// 地址：0xa4ecc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<int>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 2;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) = QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<int>>
  ;
  *(code **)((int)param_3 + 0x18) = QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<int>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<QList<int>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::advance;
  *(code **)((int)param_3 + 0x28) = QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<int>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::assign;
  return 1;
}
