// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a44a、_core_sysdep_network_send、_core_sysdep_network_udp_send，使用字符串 "invalid parameter "，并访问全局量 LAB_000193bc，根据条件分支处理。
// 名称：FUN_0001b18c
// 地址：0x1b18c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b18c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0001a44a("invalid parameter\n");
    uVar1 = 0xfffff0ff;
  }
  else if ((param_3 == 0) || (param_4 == 0)) {
    uVar1 = 0xfffff0fe;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
LAB_000193bc:
      uVar1 = _core_sysdep_network_send(param_1,param_2,param_3,param_4);
      return uVar1;
    }
    if (iVar2 == 1) {
      uVar1 = 0xfffff0fa;
    }
    else {
      if (iVar2 == 2) goto LAB_000193bc;
      if (iVar2 == 3) {
        uVar1 = _core_sysdep_network_udp_send();
        return uVar1;
      }
      FUN_0001a44a("unknown nwk type\n");
      uVar1 = 0xfffff0f6;
    }
  }
  return uVar1;
}
