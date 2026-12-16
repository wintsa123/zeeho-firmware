// 功能：实现 publish：设置、写入或发送数据；调用 splus_pps::PublisherImpl::publish、std::__cxx11::string::_S_copy_chars、publish_priv、std::__cxx11::string::_M_dispose，使用字符串 "/dev/pps/root"，返回处理结果。
// 名称：publish
// 地址：0x133ac
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::PublisherImpl::publish(splus_pps::PPSNotification&) */

undefined4 __thiscall
splus_pps::PublisherImpl::publish(PublisherImpl *this,PPSNotification *param_1)

{
  undefined4 uVar1;
  char *local_28;
  undefined4 local_24;
  char acStack_20 [16];

  local_28 = acStack_20;
  std::__cxx11::string::_S_copy_chars(local_28,"/dev/pps/root","");
  local_24 = 0xd;
  local_28[0xd] = '\0';
  uVar1 = publish_priv(this,&local_28,param_1);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
