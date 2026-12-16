// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083ebc、FUN_00083ec4、FUN_00020a34、successfully，使用字符串 "CTRL-EVENT-EAP-SUCCESS EAP authentication com…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000855ec
// 地址：0x855ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000855ec(int param_1)

{
  int iVar1;

  if ((((param_1 == 0) || (iVar1 = FUN_00083ebc(param_1,0), iVar1 != 0)) ||
      (*(int *)(param_1 + 0x14) == 0)) || (1 < *(int *)(param_1 + 8) - 3U)) {
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  FUN_00083ec4(param_1,0,1);
  FUN_00020a34(*(undefined4 *)(param_1 + 0xa0),3,
               "CTRL-EVENT-EAP-SUCCESS EAP authentication completed successfully (based on lower layer success)"
              );
  return;
}
