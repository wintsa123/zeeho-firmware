// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、FUN_000497fc、nlmsg_free、FUN_0004971e，操作全局量 LAB_000517d8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00051ddc
// 地址：0x51ddc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051ddc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000497fc(param_1,iVar1,0,0x5f);
    if (iVar2 == 0) {
      nlmsg_free(iVar1);
    }
    else {
      iVar1 = FUN_0004971e(param_1,iVar1,&LAB_000517d8_1,local_1c,0,0);
      if (iVar1 == 0) {
        return local_1c[0];
      }
    }
  }
  return 0;
}
