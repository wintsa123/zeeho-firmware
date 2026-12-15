// 功能：MusicThread::playingMusicTimeUpdate：把当前时间与总时长两个毫秒值除以 1000 转秒后经 transFormMusicTime 格式化为时间串，以 "/" 拼接为“当前时间/总时长”返回。
// 名称：playingMusicTimeUpdate
// 地址：0x11e140
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::playingMusicTimeUpdate(unsigned int, unsigned int) */

uint MusicThread::playingMusicTimeUpdate(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;
  undefined4 *local_28;
  RefCount *local_24;
  RefCount *local_20;
  QString aQStack_1c [4];

  local_28 = &QArrayData::shared_null;
  local_24 = (RefCount *)&QArrayData::shared_null;
  transFormMusicTime((ulonglong)(in_r3 / 1000),(QString *)&local_28);
  transFormMusicTime((ulonglong)(in_r2 / 1000),(QString *)&local_24);
  local_20 = local_24;
  QtPrivate::RefCount::ref(local_24);
  QString::fromUtf8(aQStack_1c,"/",-1);
  QString::append((QString *)&local_20);
  QString::~QString(aQStack_1c);
  *(RefCount **)param_1 = local_20;
  QtPrivate::RefCount::ref(local_20);
  QString::append((QString *)param_1);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  return param_1;
}
