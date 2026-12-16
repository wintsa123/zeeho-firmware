// 功能：构造并上报 L2CAP 通道关闭指示事件，把断开原因传给注册回调。
// 名称：FUN_0005dee0
// 地址：0x5dee0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005dee0(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  puVar1 = (undefined1 *)btMalloc(0xc);
  if ((puVar1 == (undefined1 *)0x0) ||
     (iVar2 = blueware_create_event
                        (puVar1,BLUEWARE_L2CAP_CHAN_CLOSED_IND_STRUCT,*(undefined2 *)(param_1 + 8),
                         param_2,param_1 + 0x1c), iVar2 == 0)) {
    return;
  }
  (**(code **)(param_1 + 0xc))(*puVar1,*(undefined2 *)(param_1 + 8),puVar1 + 1,0xb);
  btFree(puVar1);
  return;
}
