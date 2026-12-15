// 功能：std：比较两个值的先后次序。
// 名称：operator<
// 地址：0x1263c
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::pair<int, android::sp<android::IInterface> > const&,
   std::pair<int, android::sp<android::IInterface> > const&) */

bool std::operator<(pair_conflict *param_1,pair_conflict *param_2)

{
  if (*(int *)param_1 < *(int *)param_2) {
    return true;
  }
  if (*(int *)param_1 == *(int *)param_2) {
    return *(uint *)(param_1 + 4) < *(uint *)(param_2 + 4);
  }
  return false;
}
