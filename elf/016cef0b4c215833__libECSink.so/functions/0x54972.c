// 功能：实现 run：解析输入并执行相应处理流程；调用 VideoSessionStartWorkItem::run、Autolock::Autolock、std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>、std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>、memset，使用字符串 " [js] xml set width = %d,…
// 名称：run
// 地址：0x54972
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStartWorkItem::run() */

void __thiscall VideoSessionStartWorkItem::run(VideoSessionStartWorkItem *this)

{
  bool bVar1;
  int *piVar2;
  InternalCommonEvent *pIVar3;
  VideoSessionECReport *this_00;
  int iVar4;
  shared_ptr<ECReportEvent> asStack_17c [8];
  shared_ptr<InternalEvent> asStack_174 [8];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  Autolock aAStack_54 [4];
  duration<long_long,std::ratio<1ll,1000000ll>> adStack_50 [12];
  int local_44;
  shared_ptr asStack_40 [8];
  shared_ptr asStack_38 [8];
  duration<long_long,std::ratio<1ll,1000000ll>> adStack_30 [12];
  int local_24;
  int local_20;
  int local_1c;

  Autolock::Autolock(aAStack_54,(GalMutex *)(*(int *)(this + 4) + 0x90));
  local_1c = 0;
  do {
    local_20 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x30))
                         (*(undefined4 *)(*(int *)(this + 4) + 0x18),*(undefined4 *)(this + 8));
    local_44 = 500;
    std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>
              (adStack_50,&local_44);
    std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>((duration *)adStack_50);
    if (((local_20 == -5) || (local_20 == -7)) &&
       (iVar4 = local_1c + 1, bVar1 = local_1c < 300, local_1c = iVar4, bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  } while (bVar1);
  if (local_20 == 0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x18))
              (*(undefined4 *)(*(int *)(this + 4) + 0x18));
    local_168 = 0;
    local_16c = 0;
    memset(&local_164,0,0x110);
    printf("\n[js] xml set width = %d, height = %d\n\n",
           *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x30),
           *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x34));
    local_160 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 8) + 0x30);
    local_15c = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 8) + 0x34);
    local_164 = 0;
    local_158 = 0x200000;
    local_20 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x38))
                         (*(undefined4 *)(*(int *)(this + 4) + 0x18),&local_164,&local_168,
                          &local_16c);
    if (local_20 == 0) {
      puts("\n[js] openMirrorConnection success\n");
      bVar1 = std::operator!=((shared_ptr *)(*(int *)(this + 4) + 0xb0),
                              (_func_decltype_nullptr *)0x0);
      if (bVar1) {
        iVar4 = *(int *)(this + 4);
        std::shared_ptr<IVideoPlayer>::shared_ptr((_func_decltype_nullptr *)asStack_40);
        std::shared_ptr<IVideoPlayer>::operator=
                  ((shared_ptr<IVideoPlayer> *)(iVar4 + 0xb0),asStack_40);
        std::shared_ptr<IVideoPlayer>::~shared_ptr((shared_ptr<IVideoPlayer> *)asStack_40);
      }
      iVar4 = *(int *)(this + 4);
      piVar2 = (int *)std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator->((__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(*(int *)(this + 4) + 0xc));
      (**(code **)(*piVar2 + 8))(asStack_38,piVar2,local_168,local_16c);
      std::shared_ptr<IVideoPlayer>::operator=
                ((shared_ptr<IVideoPlayer> *)(iVar4 + 0xb0),asStack_38);
      std::shared_ptr<IVideoPlayer>::~shared_ptr((shared_ptr<IVideoPlayer> *)asStack_38);
      bVar1 = std::operator!=((shared_ptr *)(*(int *)(this + 4) + 0xb0),
                              (_func_decltype_nullptr *)0x0);
      if (bVar1) {
        piVar2 = (int *)std::
                        __shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->((__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(*(int *)(this + 4) + 0xb0));
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      local_1c = 0;
      do {
        local_20 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x3c))
                             (*(undefined4 *)(*(int *)(this + 4) + 0x18));
        local_24 = 200;
        std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>
                  (adStack_30,&local_24);
        std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>((duration *)adStack_30);
        if ((local_20 == -7) &&
           (iVar4 = local_1c + 1, bVar1 = local_1c < 0x32, local_1c = iVar4, bVar1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      } while (bVar1);
      puts("\n[js] startMirror success\n");
      if (local_20 == 0) {
        pIVar3 = operator_new(0x10);
        InternalCommonEvent::InternalCommonEvent(pIVar3,1,4);
        std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>(asStack_174,pIVar3);
        OALEventCenter::sendEventNonBlock
                  (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_174);
        this_00 = operator_new(8);
        VideoSessionECReport::VideoSessionECReport(this_00,1);
        std::shared_ptr<ECReportEvent>::shared_ptr<VideoSessionECReport,void>(asStack_17c,this_00);
        OALEventCenter::sendEventNonBlock
                  (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_17c);
        std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_17c);
        std::shared_ptr<InternalEvent>::~shared_ptr(asStack_174);
      }
      else {
        fprintf(stderr,"failed to startMirror, rt=%d\n",local_20);
        fputc(10,stderr);
        (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x34))
                  (*(undefined4 *)(*(int *)(this + 4) + 0x18));
        (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x54))
                  (*(undefined4 *)(*(int *)(this + 4) + 0x18));
      }
    }
    else {
      fprintf(stderr,"failed to setMirrorConfig, rt=%d\n",local_20);
      fputc(10,stderr);
      (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x34))
                (*(undefined4 *)(*(int *)(this + 4) + 0x18));
      (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x54))
                (*(undefined4 *)(*(int *)(this + 4) + 0x18));
    }
  }
  else {
    fprintf(stderr,"failed to openTransport, type=%d, rt=%d\n",*(int *)(this + 8),local_20);
    fputc(10,stderr);
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x34))
              (*(undefined4 *)(*(int *)(this + 4) + 0x18));
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x54))
              (*(undefined4 *)(*(int *)(this + 4) + 0x18));
  }
  Autolock::~Autolock(aAStack_54);
  return;
}
