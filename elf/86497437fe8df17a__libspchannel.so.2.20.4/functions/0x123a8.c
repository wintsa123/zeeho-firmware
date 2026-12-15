// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 spchannel::SPChannelManagerImpl::create、operator_new、SPChannelImpl::SPChannelImpl、android::SortedVectorImpl::add、sp，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x123a8
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManagerImpl::create() */

SPChannelImpl * spchannel::SPChannelManagerImpl::create(void)

{
  int in_r0;
  SPChannelImpl *this;
  int *in_r1;
  undefined4 in_r2;
  SPChannelImpl *in_r3;
  int *local_1c;
  undefined4 local_18;
  SPChannelImpl *pSStack_14;

  local_1c = in_r1;
  local_18 = in_r2;
  pSStack_14 = in_r3;
  (**(code **)**(undefined4 **)(in_r0 + 8))((sp *)&local_1c);
  this = (SPChannelImpl *)0x0;
  if (local_1c != (int *)0x0) {
    this = operator_new(8);
    SPChannelImpl::SPChannelImpl(this,(sp *)&local_1c);
    local_18 = (**(code **)(*local_1c + 8))();
    pSStack_14 = this;
    android::SortedVectorImpl::add((void *)(in_r0 + 0xc));
  }
  android::sp<accessory::ChannelItf>::~sp((sp<accessory::ChannelItf> *)&local_1c);
  return this;
}
