// 功能：实现 publish：设置、写入或发送数据；调用 splus_pps::PublisherImpl::publish、std::__cxx11::string::append、access、sprintf、system，使用字符串 "mkdir -p %s"，根据条件分支处理，返回处理结果。
// 名称：publish
// 地址：0x133f8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::PublisherImpl::publish(std::__cxx11::string, splus_pps::PPSNotification&) */

undefined4 __thiscall
splus_pps::PublisherImpl::publish(PublisherImpl *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_130;
  undefined4 local_12c;
  char local_128 [16];
  string asStack_118 [260];

  local_130 = local_128;
  local_12c = 0;
  local_128[0] = '\0';
  std::__cxx11::string::append((char *)&local_130);
  std::__cxx11::string::append((char *)&local_130);
  std::__cxx11::string::append((string *)&local_130);
  iVar1 = access(local_130,4);
  if (iVar1 != 0) {
    sprintf((char *)asStack_118,"mkdir -p %s",local_130);
    system((char *)asStack_118);
  }
  std::__cxx11::string::string(asStack_118,(string *)&local_130);
  uVar2 = publish_priv(this,asStack_118,param_3);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return uVar2;
}
