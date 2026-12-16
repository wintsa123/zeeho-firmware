// 功能：通过过程链接表转发对 testing::internal::EqFailure 的调用。
// 名称：EqFailure
// 地址：0x9c614
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::EqFailure
          (internal *this,char *param_1,char *param_2,string *param_3,string *param_4,bool param_5)

{
  EqFailure(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
