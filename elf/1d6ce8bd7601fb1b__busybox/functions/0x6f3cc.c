// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000875c0、FUN_0006f194，使用字符串 "ip addr flush dev %iface%[[ label %label%]]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006f3cc
// 地址：0x6f3cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f3cc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000875c0(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = FUN_0006f194("ip addr flush dev %iface%[[ label %label%]]",param_1,param_2);
    iVar2 = FUN_0006f194("ip link set %iface% down",param_1,param_2);
    if (iVar1 + iVar2 != 2) {
      return 0;
    }
  }
  return 2;
}
