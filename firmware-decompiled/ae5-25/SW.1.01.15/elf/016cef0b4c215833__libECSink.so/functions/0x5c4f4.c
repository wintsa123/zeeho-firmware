// 功能：析构 OALAudioSource 对象。
// 名称：~OALAudioSource
// 地址：0x5c4f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::~OALAudioSource() */

OALAudioSource * __thiscall OALAudioSource::~OALAudioSource(OALAudioSource *this)

{
  *(undefined ***)this = &PTR__OALAudioSource_00074ce0;
  std::shared_ptr<OALWorkItem>::~shared_ptr((shared_ptr<OALWorkItem> *)(this + 0xa8));
  std::shared_ptr<IAudioRecordCallbacks>::~shared_ptr
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0xa0));
  std::shared_ptr<IoBuffer>::~shared_ptr((shared_ptr<IoBuffer> *)(this + 0x98));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)(this + 0x1c));
  std::shared_ptr<IPlatform>::~shared_ptr((shared_ptr<IPlatform> *)(this + 0xc));
  OALServiceBase::~OALServiceBase((OALServiceBase *)this);
  return this;
}
