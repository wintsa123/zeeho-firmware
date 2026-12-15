// 功能：实现 configMirror：处理相关业务逻辑；调用 CarbitECSDK::Mirror::configMirror、ECContext::setMirrorLoop、Util::sleep、sprintf、strlen，使用字符串 "tcp:%d"，并访问全局量 LAB_000f78b4，根据条件分支处理。
// 名称：configMirror
// 地址：0xf7868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::configMirror(CarbitECSDK::ECMirrorConfig const&, unsigned int&, unsigned
   int&) */

int __thiscall
CarbitECSDK::Mirror::configMirror(Mirror *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  string *psVar1;
  int *piVar2;
  CtrlService *this_00;
  int iVar3;
  undefined4 uVar4;
  void *__dest;
  size_t sVar5;
  uint uVar6;
  bool bVar7;
  char local_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance,false);
  this[5] = (Mirror)0x1;
  if (*(int **)(this + 0xc) == (int *)0x0) {
    piVar2 = *(int **)(this + 8);
    if (piVar2 != (int *)0x0) goto LAB_000f78b4;
    uVar6 = *(uint *)(this + 0x198);
    bVar7 = 1 < uVar6;
    if (uVar6 != 2) {
      bVar7 = uVar6 != 6;
    }
    if (!bVar7 || (uVar6 == 2 || uVar6 == 7)) goto LAB_000f78d2;
  }
  else {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    piVar2 = *(int **)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
    if (piVar2 != (int *)0x0) {
LAB_000f78b4:
      (**(code **)(*piVar2 + 4))();
      *(undefined4 *)(this + 8) = 0;
    }
    Util::sleep(100);
    uVar6 = *(uint *)(this + 0x198);
    bVar7 = 1 < uVar6;
    if (uVar6 != 2) {
      bVar7 = uVar6 != 6;
    }
    if (!bVar7 || (uVar6 == 2 || uVar6 == 7)) goto LAB_000f78d2;
  }
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  sprintf(local_68,"tcp:%d",*(int *)(this + 0x2c));
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_58[0] = auStack_50;
  sVar5 = strlen(local_68);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  FUN_000f6dc0((string *)local_58,local_68,local_68 + sVar5);
  local_40[0] = auStack_38;
  sVar5 = strlen(local_68);
  FUN_000f6dc0(local_40,local_68,local_68 + sVar5);
  DeviceManager::forward(psVar1,(string *)local_58);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  sprintf(local_68,"tcp:%d",*(int *)(this + 0x28));
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_58[0] = auStack_50;
  sVar5 = strlen(local_68);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  FUN_000f6dc0((string *)local_58,local_68,local_68 + sVar5);
  local_40[0] = auStack_38;
  sVar5 = strlen(local_68);
  FUN_000f6dc0(local_40,local_68,local_68 + sVar5);
  DeviceManager::forward(psVar1,(string *)local_58);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
LAB_000f78d2:
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance,true);
  this_00 = operator_new(0x88);
  CtrlService::CtrlService
            (this_00,(string *)(this + 0x10),*(int *)(this + 0x28),*(uint *)(this + 0x30),this);
  *(CtrlService **)(this + 0xc) = this_00;
  iVar3 = CtrlService::start(this_00);
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*(int *)this + 0x24))(this);
    ecLog(1,4,"ERROR","[%s]configMirror: failed to start CtrlService",uVar4);
    return iVar3;
  }
  iVar3 = CtrlService::sendConfig
                    (*(CtrlService **)(this + 0xc),param_1,(uint *)(this + 0x34),
                     (uint *)(this + 0x38));
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*(int *)this + 0x24))(this);
    ecLog(1,4,"ERROR","[%s]configMirror: failed to sendConfig",uVar4);
    return iVar3;
  }
  *param_2 = *(uint *)(this + 0x34);
  *param_3 = *(uint *)(this + 0x38);
  if (param_1 != (ECMirrorConfig *)(this + 0x40)) {
    if (*(void **)(this + 0x60) != (void *)0x0) {
      free(*(void **)(this + 0x60));
      *(undefined4 *)(this + 0x60) = 0;
    }
    memcpy(this + 0x40,param_1,0x140);
    if ((0 < *(short *)(param_1 + 0x1e)) && (*(int *)(param_1 + 0x20) != 0)) {
      __dest = malloc(*(short *)(param_1 + 0x1e) * 0x16);
      *(void **)(this + 0x60) = __dest;
      memcpy(__dest,*(void **)(param_1 + 0x20),*(short *)(param_1 + 0x1e) * 0x16);
    }
  }
  this[5] = (Mirror)0x0;
  return 0;
}
