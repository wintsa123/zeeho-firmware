// 功能：实现 publish：中止执行流程或报告断言失败；调用 accessory::ServiceAnnouncerUtilBinder::publish、servicename、protocol、sp、android::defaultServiceManager，使用字符串 "(serviceInfo!=NULL)"，根据条件分支处理，读写参数对象字段。
// 名称：publish
// 地址：0x243bc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncerUtilBinder::publish(android::sp<accessory::ServiceInfo>&,
   android::sp<accessory::ServiceBase>&) */

undefined4 __thiscall
accessory::ServiceAnnouncerUtilBinder::publish
          (ServiceAnnouncerUtilBinder *this,sp *param_1,sp *param_2)

{
  char *pcVar1;
  int iVar2;
  BnServiceShell *this_00;
  uint __line;
  code *pcVar3;
  int *local_3c;
  sp asStack_38 [4];
  BnServiceShell *local_34;
  String16 aSStack_30 [4];
  BnServiceShell *local_2c [2];

  if (*(int **)param_1 == (int *)0x0) {
    __line = 0xf;
    pcVar1 = "(serviceInfo!=NULL)";
  }
  else {
    iVar2 = (**(code **)(**(int **)param_1 + 8))();
    if (iVar2 == 0) {
      __line = 0x10;
      pcVar1 = "(serviceInfo->servicename()!=NULL)";
    }
    else {
      (**(code **)(**(int **)param_1 + 0xc))((sp<accessory::ServiceProtocol> *)local_2c);
      if (local_2c[0] == (BnServiceShell *)0x0) {
        __line = 0x11;
        pcVar1 = "(serviceInfo->protocol()!=NULL)";
      }
      else {
        android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)local_2c);
        if (*(int *)param_2 != 0) {
          android::defaultServiceManager();
          (**(code **)(**(int **)param_1 + 0xc))(asStack_38);
          this_00 = operator_new(0x24);
          BnServiceShell::BnServiceShell(this_00,param_2,asStack_38);
          local_34 = this_00;
          android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
          pcVar3 = *(code **)(*local_3c + 0x18);
          pcVar1 = (char *)(**(code **)(**(int **)param_1 + 8))();
          android::String16::String16(aSStack_30,pcVar1);
          if (local_34 == (BnServiceShell *)0x0) {
            local_2c[0] = local_34;
          }
          else {
            local_2c[0] = local_34 + 4;
            android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)(local_34 + 4) + -0xc));
          }
          (*pcVar3)(local_3c,aSStack_30,(sp<accessory::ServiceProtocol> *)local_2c,0);
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
          android::String16::~String16(aSStack_30);
          android::sp<accessory::BnServiceShell>::~sp((sp<accessory::BnServiceShell> *)&local_34);
          android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)asStack_38)
          ;
          android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_3c);
          return 0;
        }
        __line = 0x12;
        pcVar1 = "(service!=NULL)";
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"impls/binder/src/ServiceAnnouncerUtilBinder.cpp",__line,
                "virtual int accessory::ServiceAnnouncerUtilBinder::publish(android::sp<accessory::ServiceInfo>&, android::sp<accessory::ServiceBase>&)"
               );
}
