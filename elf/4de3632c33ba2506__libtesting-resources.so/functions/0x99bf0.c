// 功能：通过过程链接表转发对 testing::internal::CmpHelperNE 的调用。
// 名称：CmpHelperNE<unsigned_long_long,unsigned_long_long>
// 地址：0x99bf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::CmpHelperNE<unsigned_long_long,unsigned_long_long>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,ulonglong *param_4)

{
  CmpHelperNE<unsigned_long_long,unsigned_long_long>(this,param_1,param_2,param_3,param_4);
  return;
}
