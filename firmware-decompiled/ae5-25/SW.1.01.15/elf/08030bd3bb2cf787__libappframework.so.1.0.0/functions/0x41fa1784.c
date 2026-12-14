// 功能：活动管理器单例获取：首次调用时注册元类型 spappframework::ACTIVITY_STATE、构造 ActivityManagerImpl 并用 QSharedPointer 包装存入全局，返回共享指针拷贝。
// 名称：self
// 地址：0x41fa1784
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::self() */

ActivityManagerImpl * __thiscall
spappframework::ActivityManagerImpl::self(ActivityManagerImpl *this)

{
  ActivityManagerImpl *pAVar1;
  QObject *pQVar2;
  ActivityManagerImpl *local_20;
  QObject *local_1c;

  if ((ActivityManagerImpl *)gActivityManagerImpl == (ActivityManagerImpl *)0x0) {
    QMetaObject::normalizedType((char *)&local_20);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_20,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE,true>::
               Delete,QtMetaTypePrivate::
                      QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE,true>::
               Destruct,QtMetaTypePrivate::
                        QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE,true>::Construct,4,
               0x13,0);
    QByteArray::~QByteArray((QByteArray *)&local_20);
    pAVar1 = operator_new(0x4c);
    ActivityManagerImpl(pAVar1);
    local_20 = pAVar1;
    local_1c = operator_new(0x10);
    *(ActivityManagerImpl **)(local_1c + 0xc) = pAVar1;
    *(code **)(local_1c + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<spappframework::ActivityManagerImpl,QtSharedPointer::NormalDeleter>
         ::deleter;
    *(undefined4 *)local_1c = 1;
    *(undefined4 *)(local_1c + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(local_1c,SUB41(pAVar1,0));
    pQVar2 = gActivityManagerImpl._4_4_;
    gActivityManagerImpl._4_4_ = local_1c;
    pAVar1 = (ActivityManagerImpl *)gActivityManagerImpl;
    gActivityManagerImpl._0_4_ = local_20;
    local_20 = pAVar1;
    local_1c = pQVar2;
    QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_20);
  }
  *(ActivityManagerImpl **)this = (ActivityManagerImpl *)gActivityManagerImpl;
  pQVar2 = gActivityManagerImpl._4_4_;
  *(QObject **)(this + 4) = gActivityManagerImpl._4_4_;
  if (pQVar2 != (QObject *)0x0) {
    FUN_41f9da68(this + 4);
  }
  return this;
}
