// 功能：BBinder：处理 Transact 事件。
// 名称：onTransact
// 地址：0x29054
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4 android::BBinder::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  String16 *pSVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  String16 aSStack_38 [4];
  undefined **local_34 [5];

  if (param_2 == (Parcel *)0x5f4e5446) {
    pSVar1 = (String16 *)(**(code **)(*(int *)param_1 + 4))();
    Parcel::writeString16((Parcel *)param_4,pSVar1);
  }
  else {
    if (param_2 != (Parcel *)0x5f535052) {
      if (param_2 != (Parcel *)0x5f444d50) {
        return 0xffffffb6;
      }
      uVar2 = Parcel::readFileDescriptor(param_3);
      iVar5 = 0;
      iVar3 = Parcel::readInt32();
      android::VectorImpl::VectorImpl((VectorImpl *)local_34,4,0);
      local_34[0] = &PTR__Vector_00044b98;
      while ((iVar5 < iVar3 && (iVar4 = Parcel::dataAvail(param_3), iVar4 != 0))) {
        Parcel::readString16();
        android::VectorImpl::add((VectorImpl *)local_34);
        iVar5 = iVar5 + 1;
        android::String16::~String16(aSStack_38);
      }
      uVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar2,(VectorImpl *)local_34);
      Vector<android::String16>::~Vector((Vector<android::String16> *)local_34);
      return uVar2;
    }
    android::report_sysprop_change();
  }
  return 0;
}
