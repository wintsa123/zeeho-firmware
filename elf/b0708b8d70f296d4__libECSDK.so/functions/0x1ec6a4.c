// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sk_num、sk_value、SXNET_add_id_asc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001ec6a4
// 地址：0x1ec6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ec6a4(undefined4 param_1,undefined4 param_2,_STACK *param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  SXNET *local_14;

  local_14 = (SXNET *)0x0;
  iVar3 = 0;
  do {
    iVar2 = sk_num(param_3);
    if (iVar2 <= iVar3) {
      return local_14;
    }
    pvVar1 = sk_value(param_3,iVar3);
    iVar2 = SXNET_add_id_asc(&local_14,*(char **)((int)pvVar1 + 4),*(char **)((int)pvVar1 + 8),-1);
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0);
  return 0;
}
