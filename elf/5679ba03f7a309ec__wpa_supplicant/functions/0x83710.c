// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008310c，使用字符串 "EAPOL: received notification from EAP state m…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083710
// 地址：0x83710
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083710(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) || (*(char *)(param_1 + 0x5d) != '\0')) {
    return;
  }
  FUN_000204c8(2,
               "EAPOL: received notification from EAP state machine - retrying pending EAP Request")
  ;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  FUN_0008310c(param_1);
  return;
}
