// 功能：CfEasyConnectActivity：处理 Destory 事件。
// 名称：onDestory
// 地址：0x4922c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::onDestory() */

undefined4 __thiscall CfEasyConnectActivity::onDestory(CfEasyConnectActivity *this)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(**(int **)(this + 0xc) + 0x14))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  return 0;
}
