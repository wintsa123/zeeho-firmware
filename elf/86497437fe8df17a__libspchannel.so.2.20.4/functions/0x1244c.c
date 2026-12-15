// 功能：析构 SPChannelManagerImpl 对象。
// 名称：~SPChannelManagerImpl
// 地址：0x1244c
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManagerImpl::~SPChannelManagerImpl() */

SPChannelManagerImpl * __thiscall
spchannel::SPChannelManagerImpl::~SPChannelManagerImpl(SPChannelManagerImpl *this)

{
  *(undefined ***)this = &PTR__SPChannelManagerImpl_00022ea8;
  *(undefined ***)(this + 4) = &PTR_RegisterCallback_00022ec8;
  android::sp<accessory::ChannelManager>::operator=
            ((sp<accessory::ChannelManager> *)(this + 8),(ChannelManager *)0x0);
  android::SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> *)
                (this + 0xc));
  android::sp<accessory::ChannelManager>::~sp((sp<accessory::ChannelManager> *)(this + 8));
  return this;
}
