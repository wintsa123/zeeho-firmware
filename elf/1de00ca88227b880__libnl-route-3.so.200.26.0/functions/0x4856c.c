// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_addr_get_len、nla_reserve、nla_data、nl_addr_get_family、nl_addr_get_binary_addr，根据条件分支处理，返回处理结果。
// 名称：FUN_0004856c
// 地址：0x4856c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004856c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  size_t __n;
  int iVar2;
  undefined2 *puVar3;
  void *__src;

  __n = nl_addr_get_len(param_2);
  iVar2 = nla_reserve(param_1,0x12,__n + 2);
  if (iVar2 == 0) {
    return 0xffffffa6;
  }
  puVar3 = (undefined2 *)nla_data();
  uVar1 = nl_addr_get_family(param_2);
  *puVar3 = uVar1;
  __src = (void *)nl_addr_get_binary_addr(param_2);
  memcpy(puVar3 + 1,__src,__n);
  return 0;
}
