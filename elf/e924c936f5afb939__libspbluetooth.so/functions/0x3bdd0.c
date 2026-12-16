// 功能：实现 btSrv_getDenyConnection：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getDenyConnection、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "IBlueTooth"，并访问全局量 LAB_0003be0c，根据条件分支处理。
// 名称：btSrv_getDenyConnection
// 地址：0x3bdd0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getDenyConnection(spbt::_BTAddr*, unsigned int*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getDenyConnection(BpBlueToothImpl *this,_BTAddr *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    uVar2 = 0x3e4;
  }
  else {
    if (param_2 != (uint *)0x0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::write(aPStack_78,(uint)param_1);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x31,aPStack_78,aPStack_48,0);
      uVar1 = android::Parcel::readInt32();
      *param_2 = uVar1;
      uVar2 = android::Parcel::readInt32();
      goto LAB_0003be0c;
    }
    uVar2 = 0x3ea;
  }
  __android_log_print(6,"IBlueTooth","[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                      "btSrv_getDenyConnection",uVar2);
  uVar2 = 2;
LAB_0003be0c:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
