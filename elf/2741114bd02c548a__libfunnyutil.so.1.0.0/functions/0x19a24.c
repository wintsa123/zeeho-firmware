// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new、QtPrivate::RefCount::ref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Create
// 地址：0x19a24
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo, true>::Create(void
   const*) */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Create
          (void *param_1)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0xc);
    *puVar1 = 0;
    puVar1[1] = &QArrayData::shared_null;
    puVar1[2] = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(0xc);
    *puVar1 = *(undefined4 *)param_1;
    pRVar2 = *(RefCount **)((int)param_1 + 4);
    puVar1[1] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = *(RefCount **)((int)param_1 + 8);
    puVar1[2] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
  }
  return puVar1;
}
