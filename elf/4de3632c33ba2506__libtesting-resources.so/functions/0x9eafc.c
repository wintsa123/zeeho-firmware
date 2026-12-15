// 功能：CmpHelperOpFailure<unsigned long long,unsigned int>：为 unsigned long long 与 unsigned int 的比较失败生成详细断言消息。
// 名称：CmpHelperOpFailure<unsigned_long_long,unsigned_int>
// 地址：0x9eafc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult testing::internal::CmpHelperOpFailure<unsigned long long, unsigned
   int>(char const*, char const*, unsigned long long const&, unsigned int const&, char const*) */

AssertionResult * __thiscall
testing::internal::CmpHelperOpFailure<unsigned_long_long,unsigned_int>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,uint *param_4,char *param_5
          )

{
  AssertionResult *pAVar1;
  char *local_54;
  char *local_50;
  internal *local_4c;
  testing atStack_48 [8];
  string asStack_40 [24];
  string asStack_28 [28];

  local_54 = param_2;
  local_50 = param_1;
  local_4c = this;
  AssertionFailure(atStack_48);
  pAVar1 = AssertionResult::operator<<((AssertionResult *)atStack_48,"Expected: (");
  pAVar1 = AssertionResult::operator<<(pAVar1,&local_50);
  pAVar1 = AssertionResult::operator<<(pAVar1,") ");
  pAVar1 = AssertionResult::operator<<(pAVar1,&param_5);
  pAVar1 = AssertionResult::operator<<(pAVar1," (");
  pAVar1 = AssertionResult::operator<<(pAVar1,&local_54);
  pAVar1 = AssertionResult::operator<<(pAVar1,"), actual: ");
  FormatForComparisonFailureMessage<unsigned_long_long,unsigned_int>
            ((ulonglong *)asStack_40,(uint *)param_3);
  pAVar1 = AssertionResult::operator<<(pAVar1,asStack_40);
  pAVar1 = AssertionResult::operator<<(pAVar1," vs ");
  FormatForComparisonFailureMessage<unsigned_int,unsigned_long_long>
            ((uint *)asStack_28,(ulonglong *)param_4);
  pAVar1 = AssertionResult::operator<<(pAVar1,asStack_28);
  AssertionResult::AssertionResult((AssertionResult *)local_4c,pAVar1);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  AssertionResult::~AssertionResult((AssertionResult *)atStack_48);
  return (AssertionResult *)local_4c;
}
