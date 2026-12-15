// 功能：实现 rtw_os_recv_select_queue：查询、读取或获取所需数据；操作全局量 DAT_0011c1b0，根据条件分支处理，读写参数对象字段，使用常量 0x800。
// 名称：rtw_os_recv_select_queue
// 地址：0x6ab14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_os_recv_select_queue(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    if (CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7)) == 0x800) {
      uVar1 = (uint)(*(byte *)(param_1 + 9) >> 5);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return (&DAT_0011c1b0)[uVar1];
}
