// 功能：实现 compare_exchange_strong：检查条件或比较数据并返回判断结果；调用 __addressof<AlibabaCloud::OSS::ThreadExecutor::State>、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0022828a，根据条件分支处理，包含循环遍历。
// 名称：compare_exchange_strong
// 地址：0x228244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong(AlibabaCloud::OSS::ThreadExecutor::State&,
   AlibabaCloud::OSS::ThreadExecutor::State, std::memory_order, std::memory_order) */

bool std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong
               (State *param_1,State *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_1c;
  State *local_18;
  State *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  piVar1 = (int *)__addressof<AlibabaCloud::OSS::ThreadExecutor::State>(param_1);
  piVar2 = (int *)__addressof<AlibabaCloud::OSS::ThreadExecutor::State>(local_18);
  piVar3 = (int *)__addressof<AlibabaCloud::OSS::ThreadExecutor::State>((State *)&local_1c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar4 = *piVar1;
    bVar5 = iVar4 == *piVar2;
    if (!bVar5) goto LAB_0022828a;
    bVar5 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar5);
  *piVar1 = *piVar3;
  bVar5 = true;
LAB_0022828a:
  DataMemoryBarrier(0x1b);
  if (bVar5 == false) {
    *piVar2 = iVar4;
  }
  return bVar5;
}
