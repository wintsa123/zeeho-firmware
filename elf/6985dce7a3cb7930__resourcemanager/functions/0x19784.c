// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android::Mutex::lock、android::String8::append、snprintf、FUN_00019554、android::String8::String8，使用字符串 "ResourceHolder Num [%zd] "，并访问全局量 PTR_FUN_000141ac_1_0003d704，包含循环遍历。
// 名称：FUN_00019784
// 地址：0x19784
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00019784(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int param4;
  int param6;
  size_t sVar4;
  size_t param4_00;
  size_t sVar5;
  Mutex *local_154;
  int local_150;
  char *local_14c;
  int local_148;
  int local_144;
  int local_140;
  undefined **local_13c;
  int local_138;
  size_t local_134;
  char acStack_128 [260];

  local_154 = (Mutex *)(param_1 + 0x28);
  android::Mutex::lock(local_154);
  android::String8::append(param_3);
  sVar5 = *(size_t *)(param_1 + 8);
  snprintf(acStack_128,0x100,"ResourceHolder Num [%zd]\n",sVar5);
  android::String8::append(param_3);
  for (sVar4 = 0; sVar4 != sVar5; sVar4 = sVar4 + 1) {
    FUN_00019554(&local_148,*(int *)(param_1 + 4) + sVar4 * 0x10 + 0xc);
    iVar3 = *(int *)(local_148 + 8);
    param4 = *(int *)(local_148 + 0xc);
    param6 = *(int *)(local_148 + 0x10);
    android::String8::String8((String8 *)&local_13c,(String8 *)(local_148 + 0x14));
    snprintf(acStack_128,0x100,"ResourceHolder[%d] PID[%d] Index[%d] Priority[%d] Resource[%s]\n",
             sVar4,param4,iVar3,param6,(char *)local_13c);
    android::String8::~String8((String8 *)&local_13c);
    android::String8::append(param_3);
    FUN_00014974(&local_148);
  }
  sVar5 = *(size_t *)(param_1 + 0x1c);
  snprintf(acStack_128,0x100,"ResourceArbiter Num [%zd]\n",sVar5);
  android::String8::append(param_3);
  for (sVar4 = 0; sVar4 != sVar5; sVar4 = sVar4 + 1) {
    local_148 = *(int *)(*(int *)(param_1 + 0x18) + sVar4 * 0x10);
    iVar3 = *(int *)(param_1 + 0x18) + sVar4 * 0x10;
    local_144 = *(int *)(iVar3 + 4);
    local_140 = *(int *)(iVar3 + 8);
    uVar2 = FUN_00019664(param_1 + 0x14,&local_148);
    FUN_0001970c(&local_150,uVar2);
    android::VectorImpl::VectorImpl((VectorImpl *)&local_13c,(VectorImpl *)(local_150 + 0x10));
    sVar1 = local_134;
    local_13c = &PTR_FUN_000141ac_1_0003d704;
    snprintf(acStack_128,0x100,"ResourceArbiter[%d] PID[%d] Index[%d] ResourceSize[%zd]\n",sVar4,
             local_140,local_144,local_134);
    android::String8::append(param_3);
    for (param4_00 = 0; param4_00 != sVar1; param4_00 = param4_00 + 1) {
      android::String8::String8((String8 *)&local_14c,(String8 *)(local_138 + param4_00 * 4));
      snprintf(acStack_128,0x100,"ResourceArbiter[%d] Arbitration Resource[%d][%s]\n",sVar4,
               param4_00,local_14c);
      android::String8::append(param_3);
      android::String8::~String8((String8 *)&local_14c);
    }
    FUN_000141ac(&local_13c);
    FUN_00014750(&local_150);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_154);
  return;
}
