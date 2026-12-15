// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、FUN_0001ec30、android::String8::String8、FUN_00017cbe、android::String8::~String8，操作全局量 LAB_0001ed4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ec50
// 地址：0x1ec50
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ec50(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  String8 *pSVar2;
  Mutex *local_34;
  undefined4 local_30;
  int iStack_2c;
  String8 aSStack_28 [4];
  undefined1 local_24;

  local_34 = (Mutex *)(param_2 + 0x33);
  android::Mutex::lock(local_34);
  iVar1 = FUN_0001ec30(param_3,param_2 + 2);
  if (iVar1 == 0) {
    iVar1 = FUN_0001ec30(param_3,param_2 + 5);
  }
  iStack_2c = (**(code **)(*param_2 + 8))(param_2);
  pSVar2 = (String8 *)(param_2 + 1);
  local_24 = (undefined1)iVar1;
  if (iStack_2c == 0) {
    local_30 = 3;
    android::String8::String8(aSStack_28,pSVar2);
    FUN_00017cbe(param_1,&local_30);
    goto LAB_0001ed4c;
  }
  if (param_2[0xb] << 0x1f < 0) {
    if (param_2[0x23] != 0) {
      local_30 = 2;
      android::String8::String8(aSStack_28,pSVar2);
      FUN_00017cbe(param_1,&local_30);
      goto LAB_0001ed4c;
    }
    if (param_2[0x20] != 0) {
      local_30 = 1;
      android::String8::String8(aSStack_28,pSVar2);
      FUN_00017cbe(param_1,&local_30);
      goto LAB_0001ed4c;
    }
  }
  if (param_2[0xb] << 0x1b < 0) {
    if (param_2[0x2f] == 0) {
      local_30 = 2;
      android::String8::String8(aSStack_28,pSVar2);
      FUN_00017cbe(param_1,&local_30);
    }
    else {
      local_30 = 1;
      android::String8::String8(aSStack_28,pSVar2);
      FUN_00017cbe(param_1,&local_30);
    }
  }
  else {
    local_30 = 1;
    android::String8::String8(aSStack_28,pSVar2);
    FUN_00017cbe(param_1,&local_30);
  }
LAB_0001ed4c:
  android::String8::~String8(aSStack_28);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  return param_1;
}
