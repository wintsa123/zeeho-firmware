// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f7a、FUN_000204c8，使用字符串 "System suspend notification"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e132
// 地址：0x1e132
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e132(int *param_1)

{
  code *pcVar1;
  int iVar2;

  FUN_00024f7a(param_1 + 0x16);
  FUN_000204c8(2,"System suspend notification");
  for (iVar2 = *param_1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    pcVar1 = *(code **)(*(int *)(iVar2 + 0x1a8) + 0x130);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(iVar2 + 0x128));
    }
  }
  return;
}
