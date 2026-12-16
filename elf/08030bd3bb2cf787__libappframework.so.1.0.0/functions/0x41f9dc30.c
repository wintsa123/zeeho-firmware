// 功能：ActivityManagerImpl::activityResumeSave：将传入 Activity 名以 activityGroup/activityName 键写入恢复数据。
// 名称：activityResumeSave
// 地址：0x41f9dc30
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityResumeSave(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::activityResumeSave(ActivityManagerImpl *this,QString *param_1)

{
  RefCount *local_30;
  RefCount *local_2c;
  QVariant aQStack_28 [20];

  local_30 = ResumeStrIdConst::activityGroup;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityGroup);
  local_2c = ResumeStrIdConst::activityName;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityName);
  QVariant::QVariant(aQStack_28,param_1);
  DataSaveControl::saveResumeData(&local_30,(QString *)&local_2c,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  return;
}
