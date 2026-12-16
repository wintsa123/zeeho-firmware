// 功能：将插件 +0x10 的模块和 +0x14 的控制块复制到返回缓冲。控制块非空时经 0x24b10 增加两项引用计数，r0 返回缓冲首址。
// 名称：getEasyConnectModule
// 地址：0x24b26
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::getEasyConnectModule() */

void EasyConnectPlugin::getEasyConnectModule(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  iVar1 = *(int *)(in_r1 + 0x14);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_00024b10(in_r0 + 1);
  }
  return;
}
