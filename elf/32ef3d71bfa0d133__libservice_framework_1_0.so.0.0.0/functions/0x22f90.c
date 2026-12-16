// 功能：实现 remoteFunctionCall：中止执行流程或报告断言失败；调用 accessory::BpServiceShell::remoteFunctionCall、android::Parcel::Parcel、IServiceShell::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "(mProtocol!=NULL)"，根据条件分支处理，读写参数对象字段。
// 名称：remoteFunctionCall
// 地址：0x22f90
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::remoteFunctionCall(android::sp<accessory::ServiceItem>&) */

sp * accessory::BpServiceShell::remoteFunctionCall(sp *param_1)

{
  char *__assertion;
  SerializationContentUtilBinder *this;
  int iVar1;
  DeserializationContentUtilBinder *this_00;
  int in_r1;
  int *in_r2;
  uint __line;
  SerializationContentUtilBinder *local_98;
  DeserializationContentUtilBinder *local_94;
  int *local_90;
  int *local_8c;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  if (*(int *)(in_r1 + 0x14) == 0) {
    __line = 0x1e;
    __assertion = "(mProtocol!=NULL)";
  }
  else {
    if (*in_r2 != 0) {
      android::Parcel::Parcel(aPStack_88);
      android::Parcel::Parcel(aPStack_58);
      IServiceShell::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
      (**(code **)(*(int *)*in_r2 + 0x10))();
      android::Parcel::writeInt32((int)aPStack_88);
      this = operator_new(0x10);
      SerializationContentUtilBinder::SerializationContentUtilBinder(this,aPStack_88);
      local_98 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      (**(code **)(*(int *)*in_r2 + 8))
                ((int *)*in_r2,(sp<accessory::SerializationContent> *)&local_98);
      (**(code **)(**(int **)(in_r1 + 8) + 0x14))(*(int **)(in_r1 + 8),1,aPStack_88,aPStack_58,0);
      android::Parcel::readExceptionCode();
      iVar1 = android::Parcel::readInt32();
      if (iVar1 < 1) {
        *(undefined4 *)param_1 = 0;
      }
      else {
        this_00 = operator_new(0x10);
        DeserializationContentUtilBinder::DeserializationContentUtilBinder(this_00,aPStack_58);
        local_94 = this_00;
        android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
        (**(code **)(**(int **)(in_r1 + 0x14) + 0x10))
                  ((sp<accessory::ServiceReplyFactory> *)&local_8c);
        (**(code **)(*local_8c + 8))((sp<accessory::ServiceReply> *)&local_90,local_8c,iVar1);
        android::sp<accessory::ServiceReplyFactory>::~sp
                  ((sp<accessory::ServiceReplyFactory> *)&local_8c);
        if (local_90 == (int *)0x0) {
          *(undefined4 *)param_1 = 0;
        }
        else {
          (**(code **)(*local_90 + 0xc))
                    (local_90,(sp<accessory::DeserializationContent> *)&local_94);
          *(int **)param_1 = local_90;
          if (local_90 != (int *)0x0) {
            android::RefBase::incStrong((void *)(*(int *)(*local_90 + -0xc) + (int)local_90));
          }
        }
        android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_90);
        android::sp<accessory::DeserializationContent>::~sp
                  ((sp<accessory::DeserializationContent> *)&local_94);
      }
      android::sp<accessory::SerializationContent>::~sp
                ((sp<accessory::SerializationContent> *)&local_98);
      android::Parcel::~Parcel(aPStack_58);
      android::Parcel::~Parcel(aPStack_88);
      return param_1;
    }
    __line = 0x1f;
    __assertion = "(item!=NULL)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"impls/binder/src/IServiceShell.cpp",__line,
                "android::sp<accessory::ServiceReply> accessory::BpServiceShell::remoteFunctionCall(android::sp<accessory::ServiceItem>&)"
               );
}
