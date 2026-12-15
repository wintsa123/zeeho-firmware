// 功能：ExeSvcControl::resumeFileClear：以活动恢复组键 ResumeStrIdConst::activityGroup 和活动名键 activityName 及空 QVariant 调用 DataSaveControl::saveResumeData，清除/覆盖当前活动恢复记录，随后析构局部 QString/QVariant。
// 名称：resumeFileClear
// 地址：0x421e5540
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::resumeFileClear() */

void ExeSvcControl::resumeFileClear(void)

{
  RefCount *local_28;
  RefCount *local_24;
  undefined4 local_20 [2];
  undefined4 local_18;

  local_28 = ResumeStrIdConst::activityGroup;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityGroup);
  local_24 = ResumeStrIdConst::activityName;
  QtPrivate::RefCount::ref(ResumeStrIdConst::activityName);
  local_18 = 0x80000000;
  local_20[0] = 0;
  DataSaveControl::saveResumeData(&local_28,(QString *)&local_24,(QVariant *)local_20);
  QVariant::~QVariant((QVariant *)local_20);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  return;
}
