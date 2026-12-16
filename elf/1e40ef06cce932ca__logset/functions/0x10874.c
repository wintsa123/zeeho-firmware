// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong、sp，使用字符串 "LogService"，并访问全局量 LAB_0001096a，根据条件分支处理。
// 名称：FUN_00010874
// 地址：0x10874
// 组件：logset
// 反编译器：Ghidra 12.2

undefined4 FUN_00010874(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *local_3c;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  android::defaultServiceManager();
  pcVar4 = *(code **)(*local_34 + 0x10);
  android::String16::String16(aSStack_30,"LogService");
  (*pcVar4)((sp<android::IBinder> *)local_2c,local_34,aSStack_30);
  piVar1 = local_2c[0];
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  if (local_3c != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  local_3c = piVar1;
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
  android::String16::~String16(aSStack_30);
  splog::ILogService::asInterface((sp *)local_2c);
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  if (local_38 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_38 + -0xc) + (int)local_38));
  }
  local_38 = local_2c[0];
  FUN_00010c4a((sp<android::IBinder> *)local_2c);
  if (param_1 < 2) {
    pcVar4 = *(code **)(*local_38 + 0x18);
  }
  else {
    iVar2 = FUN_00010a88(param_2[1]);
    pcVar4 = *(code **)(*local_38 + 0x18);
    if (-1 < iVar2) {
      if ((iVar2 == 0xe) || (iVar2 == 0x10)) {
        uVar3 = param_2[1];
        goto LAB_0001096a;
      }
      if (param_1 != 2) {
        uVar3 = param_2[2];
        goto LAB_0001096a;
      }
    }
  }
  uVar3 = *param_2;
  iVar2 = 0x11;
LAB_0001096a:
  uVar3 = (*pcVar4)(local_38,iVar2,uVar3);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_34);
  FUN_00010c4a(&local_38);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_3c);
  return uVar3;
}
