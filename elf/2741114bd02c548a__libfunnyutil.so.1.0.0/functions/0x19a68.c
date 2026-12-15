// 功能：实现 Construct：处理相关业务逻辑；调用 QtPrivate::RefCount::ref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Construct
// 地址：0x19a68
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo, true>::Construct(void*,
   void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Construct
                 (void *param_1,void *param_2)

{
  RefCount *pRVar1;

  if (param_2 == (void *)0x0) {
    *(undefined4 **)((int)param_1 + 4) = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 8) = &QArrayData::shared_null;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    pRVar1 = *(RefCount **)((int)param_2 + 4);
    *(RefCount **)((int)param_1 + 4) = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
    pRVar1 = *(RefCount **)((int)param_2 + 8);
    *(RefCount **)((int)param_1 + 8) = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
  }
  return param_1;
}
