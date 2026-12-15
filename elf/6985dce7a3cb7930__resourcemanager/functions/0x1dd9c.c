// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android::Mutex::lock、android::String8::append、snprintf、android::String8::String8、FUN_0001dc7c，使用字符串 "Resource Num [%zd] "，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dd9c
// 地址：0x1dd9c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001dd9c(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t param3;
  size_t local_16c;
  Mutex *local_154;
  char *local_150;
  int local_14c;
  char *local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  int local_138;
  int local_134;
  String8 aSStack_130 [8];
  char acStack_128 [260];

  local_154 = (Mutex *)(param_1 + 0x20);
  android::Mutex::lock(local_154);
  android::String8::append(param_3);
  param3 = *(size_t *)(param_1 + 0x14);
  snprintf(acStack_128,0x100,"Resource Num [%zd]\n",param3);
  android::String8::append(param_3);
  local_144 = 0;
  uStack_140 = 0xffffffff;
  local_13c = 0xffffffff;
  for (local_16c = 0; local_16c != param3; local_16c = local_16c + 1) {
    android::String8::String8
              ((String8 *)&local_150,(String8 *)(*(int *)(param_1 + 0x10) + local_16c * 8));
    uVar1 = FUN_0001dc7c(param_1 + 0xc,(String8 *)&local_150);
    FUN_0001d782(&local_14c,uVar1);
    (**(code **)(*(int *)(local_14c + 0x24) + 0x14))
              (&local_138,(int *)(local_14c + 0x24),&local_144,(String8 *)&local_150);
    android::String8::String8((String8 *)&local_148);
    android::String8::setTo((char *)&local_148);
    snprintf(acStack_128,0x100,
             "[%s][%s]Priority[%d] TakedOwner:Type[%d]PID[%d]Index[%d] BorrowedOwener:Type[%d]PID[%d]Index[%d]\n"
             ,local_150,local_148,local_134,*(int *)(local_14c + 8),*(int *)(local_14c + 0x10),
             *(int *)(local_14c + 0xc),*(int *)(local_14c + 8),*(int *)(local_14c + 0x10),
             *(int *)(local_14c + 0xc));
    android::String8::append(param_3);
    android::String8::~String8((String8 *)&local_148);
    android::String8::~String8(aSStack_130);
    FUN_0001d66e(&local_14c);
    android::String8::~String8((String8 *)&local_150);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_154);
  return;
}
