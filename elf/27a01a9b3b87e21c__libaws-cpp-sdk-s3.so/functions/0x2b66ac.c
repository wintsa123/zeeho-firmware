// 功能：实现 InsertEventHeader：设置、写入或发送数据；调用 Aws::Utils::Event::Message::InsertEventHeader、std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>、pair，返回处理结果。
// 名称：InsertEventHeader
// 地址：0x2b66ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::InsertEventHeader(std::__cxx11::string const&,
   Aws::Utils::Event::EventHeaderValue const&) */

void __thiscall
Aws::Utils::Event::Message::InsertEventHeader
          (Message *this,string *param_1,EventHeaderValue *param_2)

{
  pair apStack_48 [8];
  pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue> apStack_40 [52];

  std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>::
  pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>(apStack_40,param_1,param_2);
  std::
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(apStack_48);
  std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>::~pair(apStack_40);
  return;
}
