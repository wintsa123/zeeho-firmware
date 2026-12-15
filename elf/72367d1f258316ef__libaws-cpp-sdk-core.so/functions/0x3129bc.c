// 功能：取请求序列化内容，若字符串非空则新建 stringstream 写入并返回其 iostream 共享指针，空串返回空指针
// 名称：GetBody
// 地址：0x3129bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonSerializableWebServiceRequest::GetBody() const */

shared_ptr<std::iostream> * Aws::AmazonSerializableWebServiceRequest::GetBody(void)

{
  char cVar1;
  shared_ptr<std::iostream> *in_r0;
  int iVar2;
  int *in_r1;
  string asStack_2c [24];
  shared_ptr asStack_14 [8];
  string *local_c;

  (**(code **)(*in_r1 + 0x94))(asStack_2c,in_r1);
  local_c = asStack_2c;
  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    MakeShared<std::__cxx11::stringstream>((char *)asStack_14);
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
