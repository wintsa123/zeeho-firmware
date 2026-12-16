// 功能：实现 publish：设置、写入或发送数据；调用 service_framework::Announcer::publish、FUN_0001631c、FUN_000170f4、std::__cxx11::string::string、FUN_000172cc，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：publish
// 地址：0x16f30
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::Announcer::publish(service_framework::ServiceInfo&,
   service_framework::Protocol&, service_framework::sf_sp<service_framework::IService>&) */

undefined4 __thiscall
service_framework::Announcer::publish
          (Announcer *this,ServiceInfo *param_1,Protocol *param_2,sf_sp *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_50 [24];
  int local_38;
  undefined4 *local_34;

  FUN_0001631c(auStack_50,"[ServiceFramework]","Announcer","publish",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_1 + 0x18));
  pcVar2 = (code *)FUN_000172cc(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Announcer]",
                        "publish fail,cann\'t find coupler,ipc[%s] service[%s]",
                        *(undefined4 *)(param_1 + 0x18),*(undefined4 *)param_1);
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)*local_34)(local_34,param_1,param_2,param_3);
    if (local_38 != 0) {
      FUN_00016e50((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return 0;
}
