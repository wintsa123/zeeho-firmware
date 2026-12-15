// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_00019698、FUN_00020bbc、FUN_00014868，使用字符串 "SResourceManager"，并访问全局量 PTR_FUN_000141ac_1_0003d704，根据条件分支处理。
// 名称：FUN_00019150
// 地址：0x19150
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00019150(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  Mutex *local_58;
  int local_54;
  String8 aSStack_50 [4];
  int *local_4c;
  undefined1 auStack_48 [12];
  undefined **local_3c;
  int local_38;
  int local_34;

  FUN_000145a8(auStack_48,"SResourceManager","releaseArbitrationRight",1);
  local_58 = (Mutex *)(param_1 + 0x98);
  android::Mutex::lock(local_58);
  FUN_00019698(&local_54,param_1 + 4,param_2);
  if (local_54 == 0) {
    FUN_00020bbc("SResourceManager","releaseArbitrationRight fail,resource role not exist");
    uVar1 = 0;
  }
  else {
    FUN_00014868(param_1 + 0x44,param_2);
    android::VectorImpl::VectorImpl((VectorImpl *)&local_3c,(VectorImpl *)(local_54 + 0x10));
    local_3c = &PTR_FUN_000141ac_1_0003d704;
    for (iVar2 = 0; iVar2 != local_34; iVar2 = iVar2 + 1) {
      android::String8::String8(aSStack_50,(String8 *)(local_38 + iVar2 * 4));
      FUN_0001dc18(&local_4c,param_1 + 0x60,aSStack_50);
      (**(code **)(*local_4c + 0x18))();
      FUN_00018370(&local_4c);
      android::String8::~String8(aSStack_50);
    }
    uVar1 = 1;
    FUN_000141ac((VectorImpl *)&local_3c);
  }
  FUN_00014750(&local_54);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_58);
  FUN_00014600(auStack_48);
  return uVar1;
}
