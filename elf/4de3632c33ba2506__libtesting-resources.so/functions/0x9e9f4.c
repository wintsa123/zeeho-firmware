// 功能：CmpHelperOpFailure<unsigned long long,unsigned long long>：构造二元比较失败消息，含 Expected、actual 与实际值。
// 名称：CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
// 地址：0x9e9f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult testing::internal::CmpHelperOpFailure<unsigned long long, unsigned long
   long>(char const*, char const*, unsigned long long const&, unsigned long long const&, char
   const*) */

AssertionResult * __thiscall
testing::internal::CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,ulonglong *param_4,
          char *param_5)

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
  FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
            ((ulonglong *)asStack_40,param_3);
  pAVar1 = AssertionResult::operator<<(pAVar1,asStack_40);
  pAVar1 = AssertionResult::operator<<(pAVar1," vs ");
  FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
            ((ulonglong *)asStack_28,param_4);
  pAVar1 = AssertionResult::operator<<(pAVar1,asStack_28);
  AssertionResult::AssertionResult((AssertionResult *)local_4c,pAVar1);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  AssertionResult::~AssertionResult((AssertionResult *)atStack_48);
  return (AssertionResult *)local_4c;
}
