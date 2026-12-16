// 功能：实现 halbtcoutsrc_WriteLocalReg1Byte：设置、写入或发送数据；调用 _rtw_write8，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_WriteLocalReg1Byte
// 地址：0xa6daa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_WriteLocalReg1Byte(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x304) == 3) {
    param_2 = param_2 | 0x10250000;
  }
  _rtw_write8(*(undefined4 *)(param_1 + 4),param_2,param_3,*(int *)(param_1 + 0x304),param_4);
  return;
}
