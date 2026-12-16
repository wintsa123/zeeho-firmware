// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "Updated key replay counter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043818
// 地址：0x43818
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043818(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2cc) = *param_2;
  *(undefined4 *)(param_1 + 0x2d0) = param_2[1];
  *(undefined4 *)(param_1 + 0x2d4) = 1;
  FUN_000204c8(2,"Updated key replay counter");
  return;
}
