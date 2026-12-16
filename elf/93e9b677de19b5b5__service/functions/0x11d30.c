// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、android::Parcel::readString16、android::Parcel::~Parcel、android::String16::String16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011d30
// 地址：0x11d30
// 组件：service
// 反编译器：Ghidra 12.2

String16 * FUN_00011d30(String16 *param_1,int *param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  if (*param_2 != 0) {
    android::Parcel::Parcel(aPStack_78);
    android::Parcel::Parcel(aPStack_48);
    iVar1 = (**(code **)(*(int *)*param_2 + 0x14))
                      ((int *)*param_2,0x5f4e5446,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      android::Parcel::readString16();
      android::Parcel::~Parcel(aPStack_48);
      android::Parcel::~Parcel(aPStack_78);
      return param_1;
    }
    android::Parcel::~Parcel(aPStack_48);
    android::Parcel::~Parcel(aPStack_78);
  }
  android::String16::String16(param_1);
  return param_1;
}
