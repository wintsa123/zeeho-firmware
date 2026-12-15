// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008310c，使用字符串 "EAPOL: External notification - portEnabled=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083ac6
// 地址：0x83ac6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083ac6(int param_1,uint param_2)

{
  byte bVar1;

  if (param_1 == 0) {
    return;
  }
  FUN_000204c8(2,"EAPOL: External notification - portEnabled=%d",param_2);
  bVar1 = *(byte *)(param_1 + 0x20);
  *(char *)(param_1 + 0x20) = (char)param_2;
  if (bVar1 != param_2) {
    *(undefined1 *)(param_1 + 0xe7) = 1;
  }
  FUN_0008310c(param_1);
  return;
}
