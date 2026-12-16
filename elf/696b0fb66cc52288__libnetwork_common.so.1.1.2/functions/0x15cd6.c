// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 network::NMServiceNotifyFactory::create、operator_new、NMSNotifyManagerCommon::NMSNotifyManagerCommon、android::RefBase::incStrong、sp，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x15cd6
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotifyFactory::create(int) */

int network::NMServiceNotifyFactory::create(int param_1)

{
  NMSNotifyManagerCommon *this;
  int in_r2;
  NMSNotifyManagerCommon *local_14;

  if (in_r2 == 0x82) {
    this = operator_new(0x44);
    NMSNotifyManagerCommon::NMSNotifyManagerCommon(this);
    local_14 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    *(NMSNotifyManagerCommon **)param_1 = local_14;
    if (local_14 != (NMSNotifyManagerCommon *)0x0) {
      android::RefBase::incStrong(local_14 + *(int *)(*(int *)local_14 + -0xc));
    }
    android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_14);
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
