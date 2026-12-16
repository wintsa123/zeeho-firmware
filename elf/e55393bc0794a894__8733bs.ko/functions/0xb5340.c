// 功能：实现 rtw_halmac_write8：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。
// 名称：rtw_halmac_write8
// 地址：0xb5340
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_write8(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xd3c) + 0x104) + 0xcc))();
  return -(uint)(iVar1 != 0);
}
