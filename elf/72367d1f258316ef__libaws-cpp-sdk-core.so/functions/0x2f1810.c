// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
// 地址：0x2f1810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
          (Aws *this,char *param_1,string *param_2,string *param_3,ushort *param_4)

{
  MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
            (this,param_1,param_2,param_3,param_4);
  return;
}
