// 功能：实现 run：解析输入并执行相应处理流程；调用 VideoSessionStopWorkItem::run、Autolock::Autolock、fwrite、fputc、operator_new，使用字符串 "open wif service success"，根据条件分支处理，返回处理结果。
// 名称：run
// 地址：0x54e08
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStopWorkItem::run() */

void __thiscall VideoSessionStopWorkItem::run(VideoSessionStopWorkItem *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  VideoSessionECReport *this_00;
  shared_ptr<ECReportEvent> asStack_24 [8];
  Autolock aAStack_1c [4];
  shared_ptr asStack_18 [12];

  Autolock::Autolock(aAStack_1c,(GalMutex *)(*(int *)(this + 4) + 0x90));
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x34))
            (*(undefined4 *)(*(int *)(this + 4) + 0x18));
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x20))
            (*(undefined4 *)(*(int *)(this + 4) + 0x18));
  iVar2 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x14))
                    (*(undefined4 *)(*(int *)(this + 4) + 0x18));
  if (iVar2 == 0) {
    fwrite("open wif service success",1,0x18,stderr);
    fputc(10,stderr);
  }
  else {
    fwrite("open wifi service fail",1,0x16,stderr);
    fputc(10,stderr);
  }
  bVar1 = std::operator!=((shared_ptr *)(*(int *)(this + 4) + 0xb0),(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    piVar3 = (int *)std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xb0));
    (**(code **)(*piVar3 + 0x10))(piVar3);
    this_00 = operator_new(8);
    VideoSessionECReport::VideoSessionECReport(this_00,2);
    std::shared_ptr<ECReportEvent>::shared_ptr<VideoSessionECReport,void>(asStack_24,this_00);
    OALEventCenter::sendEventNonBlock
              (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_24);
    std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_24);
  }
  else {
    fwrite("Video Stop WorkItem,player is null",1,0x22,stderr);
    fputc(10,stderr);
  }
  iVar2 = *(int *)(this + 4);
  std::shared_ptr<IVideoPlayer>::shared_ptr((_func_decltype_nullptr *)asStack_18);
  std::shared_ptr<IVideoPlayer>::operator=((shared_ptr<IVideoPlayer> *)(iVar2 + 0xb0),asStack_18);
  std::shared_ptr<IVideoPlayer>::~shared_ptr((shared_ptr<IVideoPlayer> *)asStack_18);
  Autolock::~Autolock(aAStack_1c);
  return;
}
