// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null，使用字符串 "net/wireless/reg.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000142a0
// 地址：0x142a0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000142a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    if (0x40 < uVar2) {
      warn_slowpath_null("net/wireless/reg.c",0x2e3,param_3,param_4,param_4);
      return 0;
    }
    iVar3 = uVar2 * 0x1c + param_1;
    while ((((uVar2 = *(uint *)(param_1 + 0x14), uVar2 != 0 &&
             (uVar4 = *(uint *)(param_1 + 0x18), uVar2 <= uVar4 && uVar4 != 0)) && (uVar2 != uVar4))
           && (puVar1 = (uint *)(param_1 + 0x1c), param_1 = param_1 + 0x1c, *puVar1 <= uVar4 - uVar2
              ))) {
      if (param_1 == iVar3) {
        return 1;
      }
    }
  }
  return 0;
}
