// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::writeCString、std::__cxx11::string::_M_dispose、__android_log_print、FUN_00017534，使用字符串 "[ServiceFramework][UniversalSerialization]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bf14
// 地址：0x1bf14
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001bf14(int *param_1,char *param_2)

{
  int iVar1;
  undefined1 local_30 [28];

  (**(code **)(*param_1 + 0x10))(local_30,param_1);
  iVar1 = android::Parcel::writeCString(param_2);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    __android_log_print(5,"[ServiceFramework][UniversalSerialization]","writeCString fail.");
  }
  FUN_00017534(local_30,param_2);
  (**(code **)(*param_1 + 8))(param_1,local_30);
  return;
}
