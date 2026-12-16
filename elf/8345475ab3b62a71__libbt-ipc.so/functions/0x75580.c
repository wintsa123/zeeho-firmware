// 功能：向 H4 接收 FIFO 写入单字节，FIFO 满时记录 "h4 rx fifo overflow" 并复位接收队列。
// 名称：FUN_00075580
// 地址：0x75580
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00075580(undefined1 param_1)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_1;
  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 0x14))(5);
  if (iVar1 == 0) {
    bw_debug(0,"h4 rx fifo overflow");
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(5);
    return;
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(5,local_9,1);
  return;
}
