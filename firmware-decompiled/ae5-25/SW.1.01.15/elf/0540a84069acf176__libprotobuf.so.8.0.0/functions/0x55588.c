// 功能：析构 LogSilencer 对象。
// 名称：~LogSilencer
// 地址：0x55588
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::LogSilencer::~LogSilencer() */

LogSilencer * __thiscall google::protobuf::LogSilencer::~LogSilencer(LogSilencer *this)

{
  Mutex *this_00;

  internal::InitLogSilencerCountOnce();
  this_00 = DAT_000c1318;
  internal::Mutex::Lock(DAT_000c1318);
  DAT_000c131c = DAT_000c131c + -1;
  internal::Mutex::Unlock(this_00);
  return this;
}
