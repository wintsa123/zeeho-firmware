// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x280、0x480。
// 名称：FUN_00077a84
// 地址：0x77a84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077a84(ushort *param_1,uint param_2)

{
  ushort uVar1;

  if ((param_2 & 0x280) == 0x280) {
    uVar1 = *param_1 | 0x280;
  }
  else {
    uVar1 = *param_1 | 0x80;
  }
  *param_1 = uVar1;
  if ((param_2 & 0x480) == 0x480) {
    *param_1 = *param_1 | 0x480;
  }
  uVar1 = *param_1;
  if (((uVar1 & 0x280) != 0x280) && ((uVar1 & 0x480) != 0x480)) {
    *param_1 = uVar1 | 0x480;
  }
  return;
}
