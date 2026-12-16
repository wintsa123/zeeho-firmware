// 功能：实现 Body：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssRequest::Body、std::__cxx11::string::empty、std::make_shared<std::__cxx11::stringstream>、shared_ptr、std::__cxx11::string::~string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Body
// 地址：0x19da1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::Body() const */

shared_ptr<std::iostream> * AlibabaCloud::OSS::OssRequest::Body(void)

{
  char cVar1;
  shared_ptr<std::iostream> *in_r0;
  int iVar2;
  int *in_r1;
  string asStack_2c [24];
  shared_ptr asStack_14 [8];
  string *local_c;

  (**(code **)(*in_r1 + 0x18))(asStack_2c,in_r1);
  local_c = asStack_2c;
  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::make_shared<std::__cxx11::stringstream>();
    std::shared_ptr<std::iostream>::operator=(in_r0,asStack_14);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)asStack_14);
    iVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      in_r0);
    std::operator<<((ostream *)(iVar2 + 8),local_c);
  }
  std::__cxx11::string::~string(asStack_2c);
  return in_r0;
}
