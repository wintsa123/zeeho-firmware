// 功能：实现 _rtw_write_port_cancel：设置、写入或发送数据；调用 ATOMIC_READ、ATOMIC_SET，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_write_port_cancel
// 地址：0x223d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write_port_cancel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 + 0x1078);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 | 1,extraout_r2,*(int *)(param_1 + 0x14),param_4
            );
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1 + 0x1028);
  }
  return;
}
