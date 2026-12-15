// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、android::Parcel::Parcel、FUN_000170d6、FUN_000198ba、__android_log_print，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000199a0
// 地址：0x199a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000199a0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  FUN_0001631c(auStack_a0,"[ServiceFramework]","NotifierManager","sendNotifyEx",0);
  local_a8 = 0;
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  FUN_000170d6(auStack_a4,param_2 + 4);
  iVar1 = FUN_000198ba(param_2 + 0x1c,param_4);
  if (iVar1 == param_2 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "send notify fail:notifier missing!!!");
    param_1[1] = 0;
    puVar2 = operator_new(4);
    *param_1 = puVar2;
    *puVar2 = 1;
    FUN_000170e6(auStack_a4);
  }
  else {
    FUN_00019618(&local_a8,*(undefined4 *)(iVar1 + 0x14));
    FUN_000170e6(auStack_a4);
    (**(code **)(*(int *)(local_a8 + 4) + 0xc))(param_1,(int *)(local_a8 + 4),param_3,param_4);
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  FUN_00019884(&local_a8);
  FUN_000163f4(auStack_a0);
  return param_1;
}
