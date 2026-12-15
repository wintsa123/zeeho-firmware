// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00054a40、FUN_00054886，使用字符串 "No pending Group Formation - ignore group for…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056a44
// 地址：0x56a44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00056a44(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    FUN_00054846(param_1,"No pending Group Formation - ignore group formation failure notification")
    ;
    return;
  }
  FUN_00054846(param_1,"Group Formation failed with %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(iVar1 + 0x1d2),*(undefined1 *)(iVar1 + 0x1d3),
               *(undefined1 *)(iVar1 + 0x1d4),*(undefined1 *)(iVar1 + 0x1d5),
               *(undefined1 *)(iVar1 + 0x1d6),*(undefined1 *)(iVar1 + 0x1d7));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00054a40(param_1);
  FUN_00054886(param_1,0);
  return;
}
