// 功能：通过过程链接表转发对 testing::internal::CmpHelperOpFailure 的调用。
// 名称：CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
// 地址：0x94f24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,ulonglong *param_4,
          char *param_5)

{
  CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
            (this,param_1,param_2,param_3,param_4,param_5);
  return;
}
