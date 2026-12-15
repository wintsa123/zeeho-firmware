// 功能：构造 PublisherImpl 对象。
// 名称：PublisherImpl
// 地址：0x13490
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::PublisherImpl::PublisherImpl() */

PublisherImpl * __thiscall splus_pps::PublisherImpl::PublisherImpl(PublisherImpl *this)

{
  int iVar1;
  char acStack_110 [260];

  *(undefined ***)this = &PTR_publish_00025ea0;
  iVar1 = access("/dev/pps/root",4);
  if (iVar1 != 0) {
    sprintf(acStack_110,"mkdir -p %s","/dev/pps/root");
    system(acStack_110);
  }
  iVar1 = access("/dev/pps/tmp",4);
  if (iVar1 != 0) {
    sprintf(acStack_110,"mkdir -p %s","/dev/pps/tmp");
    system(acStack_110);
  }
  return this;
}
