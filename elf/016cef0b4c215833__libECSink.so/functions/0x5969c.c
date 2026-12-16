// 功能：析构 OALAudioSink 对象。
// 名称：~OALAudioSink
// 地址：0x5969c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::~OALAudioSink() */

OALAudioSink * __thiscall OALAudioSink::~OALAudioSink(OALAudioSink *this)

{
  *(undefined ***)this = &PTR__OALAudioSink_00074a84;
  std::shared_ptr<INavAudioSinkCallbacks>::~shared_ptr
            ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0xcc));
  std::shared_ptr<IMediaAudioSinkCallbacks>::~shared_ptr
            ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc4));
  std::shared_ptr<IAudioPlayer>::~shared_ptr((shared_ptr<IAudioPlayer> *)(this + 0xbc));
  GalMutex::~GalMutex((GalMutex *)(this + 0xa4));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)(this + 0x30));
  std::shared_ptr<IPlatform>::~shared_ptr((shared_ptr<IPlatform> *)(this + 0xc));
  OALServiceBase::~OALServiceBase((OALServiceBase *)this);
  return this;
}
