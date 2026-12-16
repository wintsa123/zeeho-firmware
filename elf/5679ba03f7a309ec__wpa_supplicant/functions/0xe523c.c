// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、FUN_000dc970、nlmsg_free、FUN_000dc892，操作全局量 LAB_000e4c38_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000e523c
// 地址：0xe523c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e523c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000dc970(param_1,iVar1,0,0x5f);
    if (iVar2 == 0) {
      nlmsg_free(iVar1);
    }
    else {
      iVar1 = FUN_000dc892(param_1,iVar1,&LAB_000e4c38_1,local_1c,0,0);
      if (iVar1 == 0) {
        return local_1c[0];
      }
    }
  }
  return 0;
}
