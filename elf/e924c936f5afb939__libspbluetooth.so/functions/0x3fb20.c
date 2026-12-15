// 功能：实现 btSrv_getLocalBtName：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getLocalBtName、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getLocalBtName
// 地址：0x3fb20
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getLocalBtName(char*, int) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getLocalBtName(BpBlueToothImpl *this,char *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 < 1) {
    __android_log_print(5,"IBlueTooth",
                        "[%s:%d] Illegal given size to be %d, nothing will be done!\n",
                        "btSrv_getLocalBtName",0x20b,param_2);
    uVar2 = 1;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x20,aPStack_78,aPStack_48,0);
    if (param_1 == (char *)0x0) {
      pvVar1 = operator_new__(param_2);
      android::Parcel::read(aPStack_48,(uint)pvVar1);
      __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "btSrv_getLocalBtName",0x21c);
      operator_delete__(pvVar1);
    }
    else {
      android::Parcel::read(aPStack_48,(uint)param_1);
    }
    uVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
