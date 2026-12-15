// 功能：分配并返回下一个 AVRCP 事务标识/CID 计数器值。
// 名称：avrcp_get_next_cid
// 地址：0x63d94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_get_next_cid(void)

{
  if (DAT_0015ac74 < 0xfffe) {
    DAT_0015ac74 = DAT_0015ac74 + 1;
  }
  else {
    DAT_0015ac74 = 1;
  }
  return;
}
