// 功能：实现 externalEvent：处理相关业务逻辑；调用 OALVideoSink::externalEvent、VideoFocusECEvent::classname_abi_cxx11_、std::__cxx11::string::~string、ConnectedBtAddressECEvent::classname_abi_cxx11_、printf，使用字符串 "[js] setBtMac car mac = %s, phone mac = %s "，根据条件分支处理，包含循环遍历。
// 名称：externalEvent
// 地址：0x54602
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::externalEvent(ECEvent&) */

undefined4 __thiscall OALVideoSink::externalEvent(OALVideoSink *this,ECEvent *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  string asStack_90 [24];
  VideoFocusECEvent aVStack_78 [24];
  duration<long_long,std::ratio<1ll,1000000ll>> adStack_60 [12];
  int local_54;
  string asStack_50 [24];
  ConnectedBtAddressECEvent aCStack_38 [24];
  ECEvent *local_20;
  ECEvent *local_1c;
  int local_18;
  int local_14;

  (**(code **)(*(int *)param_1 + 8))(asStack_90,param_1);
  VideoFocusECEvent::classname_abi_cxx11_(aVStack_78);
  iVar2 = std::operator==(asStack_90,(string *)aVStack_78);
  std::__cxx11::string::~string((string *)aVStack_78);
  std::__cxx11::string::~string(asStack_90);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1 + 8))(asStack_50,param_1);
    ConnectedBtAddressECEvent::classname_abi_cxx11_(aCStack_38);
    iVar2 = std::operator==(asStack_50,(string *)aCStack_38);
    std::__cxx11::string::~string((string *)aCStack_38);
    std::__cxx11::string::~string(asStack_50);
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    else {
      local_1c = param_1;
      printf("[js] setBtMac car mac = %s, phone mac = %s\n",*(char **)(param_1 + 4),
             *(char **)(param_1 + 8));
      (**(code **)(**(int **)(this + 0x18) + 0xd8))
                (*(undefined4 *)(this + 0x18),*(undefined4 *)(local_1c + 4),
                 *(undefined4 *)(local_1c + 8));
      uVar3 = 4;
    }
  }
  else {
    local_14 = 0;
    local_20 = param_1;
    if (*(int *)(param_1 + 4) == 1) {
      local_18 = 0;
      do {
        local_14 = (**(code **)(**(int **)(this + 0x18) + 0x3c))(*(undefined4 *)(this + 0x18));
        local_54 = 200;
        std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>
                  (adStack_60,&local_54);
        std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>((duration *)adStack_60);
        if ((local_14 == -7) &&
           (iVar2 = local_18 + 1, bVar1 = local_18 < 0x32, local_18 = iVar2, bVar1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      } while (bVar1);
    }
    else if (*(int *)(param_1 + 4) == 2) {
      (**(code **)(**(int **)(this + 0x18) + 0x48))(*(undefined4 *)(this + 0x18));
    }
    else if (*(int *)(param_1 + 4) == 3) {
      local_14 = (**(code **)(**(int **)(this + 0x18) + 0x40))(*(undefined4 *)(this + 0x18));
    }
    else if (*(int *)(param_1 + 4) == 4) {
      local_14 = (**(code **)(**(int **)(this + 0x18) + 0x44))(*(undefined4 *)(this + 0x18));
    }
    if (local_14 != 0) {
      fprintf(stderr,"operate Mirror fail, ret = %d",local_14);
      fputc(10,stderr);
    }
    uVar3 = 4;
  }
  return uVar3;
}
