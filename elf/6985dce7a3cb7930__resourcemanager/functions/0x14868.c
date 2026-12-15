// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00019698、FUN_00020bbc、android::VectorImpl::VectorImpl、android::String8::String8，使用字符串 "ArbitrationMachine"，并访问全局量 PTR_FUN_000141ac_1_0003d704，根据条件分支处理。
// 名称：FUN_00014868
// 地址：0x14868
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00014868(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_60;
  String8 aSStack_5c [4];
  undefined1 auStack_58 [12];
  String8 aSStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined **local_3c;
  int local_38;
  int local_34;

  FUN_000145a8(auStack_58,"ArbitrationMachine","releaseArbitrationRight",1);
  FUN_00019698(&local_60,*param_1,param_2);
  if (local_60 == 0) {
    FUN_00020bbc("ArbitrationMachine","releaseArbitrationRight fail,resource role not exist");
    uVar1 = 0;
  }
  else {
    android::VectorImpl::VectorImpl((VectorImpl *)&local_3c,(VectorImpl *)(local_60 + 0x10));
    local_3c = &PTR_FUN_000141ac_1_0003d704;
    for (iVar2 = 0; iVar2 != local_34; iVar2 = iVar2 + 1) {
      android::String8::String8(aSStack_5c,(String8 *)(local_38 + iVar2 * 4));
      android::String8::String8(aSStack_4c,aSStack_5c);
      local_40 = 0xffffffff;
      local_48 = 0;
      uStack_44 = 0xffffffff;
      android::SortedVectorImpl::remove(param_1 + 2);
      android::String8::~String8(aSStack_4c);
      android::String8::~String8(aSStack_5c);
    }
    FUN_000195c8(*param_1,param_2);
    uVar1 = 1;
    FUN_000141ac((VectorImpl *)&local_3c);
  }
  FUN_00014750(&local_60);
  FUN_00014600(auStack_58);
  return uVar1;
}
