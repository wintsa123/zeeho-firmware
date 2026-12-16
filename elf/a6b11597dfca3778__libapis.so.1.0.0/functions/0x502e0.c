// 功能：启动系统升级流程的简单封装：调用 upgradeSystem 后返回 0。
// 名称：upgradePack
// 地址：0x502e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::upgradePack() */

undefined4 Upgrade::upgradePack(void)

{
  upgradeSystem();
  return 0;
}
