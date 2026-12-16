// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、response、FUN_0008310c，使用字符串 "EAPOL: received control response (user input)…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d30
// 地址：0x83d30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083d30(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) || (*(char *)(param_1 + 0x5d) != '\0')) {
    return;
  }
  FUN_000204c8(2,
               "EAPOL: received control response (user input) notification - retrying pending EAP Request"
              );
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  FUN_0008310c(param_1);
  return;
}
