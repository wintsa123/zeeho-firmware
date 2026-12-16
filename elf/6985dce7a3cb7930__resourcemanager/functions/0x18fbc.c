// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_00019698、FUN_0001dcb0、FUN_000149cc，使用字符串 "SResourceManager"，并访问全局量 PTR_FUN_00017c1c_1_0003de98，根据条件分支处理。
// 名称：FUN_00018fbc
// 地址：0x18fbc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00018fbc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  Mutex *local_7c;
  int local_78;
  String8 aSStack_74 [4];
  int *local_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [8];
  String8 aSStack_58 [8];
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined **local_3c [6];

  FUN_000145a8(auStack_6c,"SResourceManager","getArbitrationRight",1);
  local_7c = (Mutex *)(param_1 + 0x98);
  android::Mutex::lock(local_7c);
  FUN_00019698(&local_78,param_1 + 4,param_2);
  if (local_78 == 0) {
    FUN_0001dcb0(auStack_50,param_1 + 0x60,param_3);
    iVar1 = FUN_000149cc(param_1 + 0x44,auStack_50);
    if (iVar1 == 0) {
      FUN_00020bbc("SResourceManager","getArbitrationRight fail,arbitration conflict");
      uVar2 = 0;
    }
    else {
      android::VectorImpl::VectorImpl((VectorImpl *)local_3c,0x10,0);
      local_3c[0] = &PTR_FUN_00017c1c_1_0003de98;
      for (iVar1 = 0; iVar1 != local_48; iVar1 = iVar1 + 1) {
        android::String8::String8(aSStack_74,(String8 *)(local_4c + iVar1 * 4));
        FUN_0001dc18(&local_70,param_1 + 0x60,aSStack_74);
        (**(code **)(*local_70 + 0x14))(auStack_60,local_70,param_2,aSStack_74);
        android::VectorImpl::add((VectorImpl *)local_3c);
        android::String8::~String8(aSStack_58);
        FUN_00018370(&local_70);
        android::String8::~String8(aSStack_74);
      }
      uVar2 = FUN_0001476c(param_1 + 0x44,param_2,auStack_50,(VectorImpl *)local_3c);
      FUN_00017c1c((VectorImpl *)local_3c);
    }
    FUN_000141ac(auStack_50);
  }
  else {
    FUN_00020bbc("SResourceManager","getArbitrationRight fail,resource role already exist");
    uVar2 = 0;
  }
  FUN_00014750(&local_78);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_7c);
  FUN_00014600(auStack_6c);
  return uVar2;
}
