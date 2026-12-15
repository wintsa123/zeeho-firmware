// 功能：实现 policy_cache_find_data：查询、读取或获取所需数据；调用 sk_find、sk_value，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：policy_cache_find_data
// 地址：0x1f0b10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * policy_cache_find_data(int param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = param_2;
  iVar1 = sk_find(*(_STACK **)(param_1 + 4),auStack_18);
  if (iVar1 == -1) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = sk_value(*(_STACK **)(param_1 + 4),iVar1);
  }
  return pvVar2;
}
