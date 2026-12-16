// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、android::Parcel::writeInt32、android::Parcel::writeCString、std::__cxx11::string::_M_dispose、__android_log_print，使用字符串 "[ServiceFramework][NotifierManager]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019648
// 地址：0x19648
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019648(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(*param_3 + 0x10))(local_98,param_3);
  iVar1 = android::Parcel::writeCString((char *)aPStack_80);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]","writeCString fail.");
  }
  FUN_00017534(local_98,aPStack_80);
  (**(code **)(*param_3 + 8))(param_3,local_98);
  (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
            (*(int **)(param_2 + 0x10),0,aPStack_80,aPStack_50,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 1) {
    uVar2 = FUN_0001bf68(param_2 + 0x14,aPStack_50);
    param_1[1] = uVar2;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    param_1[1] = 0;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}
