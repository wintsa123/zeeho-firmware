// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000960e6，使用字符串 "EAP: EAP entering state IDLE2"，读写参数对象字段。
// 名称：FUN_0009626c
// 地址：0x9626c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009626c(undefined4 *param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state IDLE2");
  *param_1 = 0x12;
  uVar1 = FUN_000960e6(*(undefined1 *)(param_1 + 0x62),param_1[0x1d],param_1[0x1f]);
  param_1[5] = uVar1;
  return;
}
