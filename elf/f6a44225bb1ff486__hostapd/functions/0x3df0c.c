// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、s、FUN_0003dd0c，使用字符串 "VLAN: %s(ifname=%s vlan_id=%d)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003df0c
// 地址：0x3df0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003df0c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (0 < param_2) {
    FUN_000337a0(2,"VLAN: %s(ifname=%s vlan_id=%d)","vlan_remove_dynamic",
                 *(undefined4 *)(param_1 + 8),param_2,param_2);
    for (piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x29c); piVar1 != (int *)0x0;
        piVar1 = (int *)*piVar1) {
      if ((piVar1[1] == param_2) && (0 < piVar1[0x2e])) {
        iVar2 = piVar1[0x2e] + -1;
        piVar1[0x2e] = iVar2;
        if (iVar2 == 0) {
          FUN_0003dd0c(param_1);
          return 0;
        }
        return 0;
      }
    }
  }
  return 1;
}
