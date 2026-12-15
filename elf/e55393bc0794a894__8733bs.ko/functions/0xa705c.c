// 功能：实现 halbtcoutsrc_Post_NormalLps：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_Post_NormalLps
// 地址：0xa705c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Post_NormalLps(int param_1)

{
  if (*(char *)(param_1 + 0x3e) != '\0') {
    *(undefined1 *)(param_1 + 0x3e) = 0;
  }
  return;
}
