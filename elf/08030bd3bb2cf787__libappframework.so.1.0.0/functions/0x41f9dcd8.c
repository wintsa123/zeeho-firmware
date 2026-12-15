// 功能：ActivityManagerImpl::activityResumeRead：按 activityGroup/activityName 从恢复数据读取，若 QVariant 非空则转成 QString 写回参数。
// 名称：activityResumeRead
// 地址：0x41f9dcd8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityResumeRead(QString&) */

void __thiscall
spappframework::ActivityManagerImpl::activityResumeRead(ActivityManagerImpl *this,QString *param_1)

{
  RefCount *pRVar1;
  RefCount *local_30;
  RefCount *local_2c;
  QVariant aQStack_28 [8];
  uint local_20;

  local_30 = ResumeStrIdConst::activityGroup;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityGroup);
  local_2c = ResumeStrIdConst::activityName;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityName);
  DataSaveControl::readResumeData(aQStack_28,&local_30,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  if ((local_20 & 0x3fffffff) != 0) {
    QVariant::toString();
    pRVar1 = *(RefCount **)param_1;
    *(RefCount **)param_1 = local_2c;
    local_2c = pRVar1;
    QString::~QString((QString *)&local_2c);
  }
  QVariant::~QVariant(aQStack_28);
  return;
}
