// 功能：构造 DefaultMonitoring 对象。
// 名称：DefaultMonitoring
// 地址：0x335bb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::DefaultMonitoring(std::__cxx11::string const&,
   std::__cxx11::string const&, unsigned short) */

DefaultMonitoring * __thiscall
Aws::Monitoring::DefaultMonitoring::DefaultMonitoring
          (DefaultMonitoring *this,string *param_1,string *param_2,ushort param_3)

{
  char *pcVar1;

  MonitoringInterface::MonitoringInterface((MonitoringInterface *)this);
  *(undefined ***)this = &PTR__DefaultMonitoring_0065d4cc;
  pcVar1 = (char *)std::__cxx11::string::c_str();
  Net::SimpleUDP::SimpleUDP((SimpleUDP *)(this + 4),pcVar1,param_3,0x2000,0x2000,true);
  std::__cxx11::string::string((string *)(this + 0x2c),param_1);
  return this;
}
