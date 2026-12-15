// 功能：关闭指定 RFCOMM 信道：先释放信道结构，再对其 L2CAP 信道调用 l2cap_disconnect(0x13)。
// 名称：FUN_0006af32
// 地址：0x6af32
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006af32(undefined4 param_1,int param_2)

{
  undefined2 uVar1;

  uVar1 = *(undefined2 *)(param_2 + 0x10);
  FUN_0006ae3c(param_2);
  l2cap_disconnect(uVar1,0x13);
  return;
}
