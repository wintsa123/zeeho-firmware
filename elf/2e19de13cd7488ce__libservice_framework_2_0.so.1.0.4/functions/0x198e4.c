// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、android::Parcel::Parcel、FUN_000170d6、FUN_000198ba、__android_log_print，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000198e4
// 地址：0x198e4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000198e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  FUN_0001631c(auStack_98,"[ServiceFramework]","NotifierManager","sendNotify",0);
  local_a0 = 0;
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_000170d6(auStack_9c,param_1 + 4);
  iVar1 = FUN_000198ba(param_1 + 0x1c,param_3);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "send notify fail:notifier missing!!!");
    FUN_000170e6(auStack_9c);
  }
  else {
    FUN_00019618(&local_a0,*(undefined4 *)(iVar1 + 0x14));
    FUN_000170e6(auStack_9c);
    (**(code **)(*(int *)(local_a0 + 4) + 8))((int *)(local_a0 + 4),param_2,param_3);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_00019884(&local_a0);
  FUN_000163f4(auStack_98);
  return;
}
