// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000855e0、FUN_0008310c，使用字符串 "EAPOL: External notification - EAP success=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083b24
// 地址：0x83b24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083b24(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000204c8(2,"EAPOL: External notification - EAP success=%d",param_2);
  *(char *)(param_1 + 0x16) = (char)param_2;
  *(char *)(param_1 + 0xac) = (char)param_2;
  if (param_2 != 0) {
    FUN_000855e0(*(undefined4 *)(param_1 + 0x94));
  }
  FUN_0008310c(param_1);
  return;
}
