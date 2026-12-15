// 功能：实现 Core_Resource_DisposeIdentity：处理相关业务逻辑；调用 direct_hash_lookup、direct_log_domain_check、direct_free、direct_hash_remove，操作全局量 DAT_000bf5c4，根据条件分支处理，包含循环遍历。
// 名称：Core_Resource_DisposeIdentity
// 地址：0x46a74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Core_Resource_DisposeIdentity(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = piVar1[7];
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    while( true ) {
      direct_log_domain_check(&DAT_000bf5c4);
      (**(code **)(iVar2 + 0x14))(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
      direct_free(iVar2);
      if (iVar3 == 0) break;
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  if (*piVar1 != 0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  direct_hash_remove(*(undefined4 *)(core_dfb + 0x30),param_1);
  direct_free(piVar1);
  return;
}
