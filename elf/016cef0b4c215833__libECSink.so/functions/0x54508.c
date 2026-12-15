// 功能：析构 OALVideoSink 对象。
// 名称：~OALVideoSink
// 地址：0x54508
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::~OALVideoSink() */

OALVideoSink * __thiscall OALVideoSink::~OALVideoSink(OALVideoSink *this)

{
  *(undefined ***)this = &PTR__OALVideoSink_00074698;
  std::shared_ptr<IVideoPlayer>::~shared_ptr((shared_ptr<IVideoPlayer> *)(this + 0xb0));
  std::shared_ptr<IVideoSinkCallbacks>::~shared_ptr
            ((shared_ptr<IVideoSinkCallbacks> *)(this + 0xa8));
  GalMutex::~GalMutex((GalMutex *)(this + 0x90));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)(this + 0x1c));
  std::shared_ptr<IPlatform>::~shared_ptr((shared_ptr<IPlatform> *)(this + 0xc));
  OALServiceBase::~OALServiceBase((OALServiceBase *)this);
  return this;
}
