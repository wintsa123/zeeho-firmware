// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 network::NMServiceItemFactory::create、operator_new、NMSItemManagerCommon::NMSItemManagerCommon、android::RefBase::incStrong、sp，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x15d52
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItemFactory::create(int) */

int network::NMServiceItemFactory::create(int param_1)

{
  NMSItemManagerCommon *this;
  int in_r2;
  NMSItemManagerCommon *local_14;

  if (in_r2 == 2) {
    this = operator_new(0x58);
    NMSItemManagerCommon::NMSItemManagerCommon(this);
    local_14 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    *(NMSItemManagerCommon **)param_1 = local_14;
    if (local_14 != (NMSItemManagerCommon *)0x0) {
      android::RefBase::incStrong(local_14 + *(int *)(*(int *)local_14 + -0xc));
    }
    android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_14);
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
