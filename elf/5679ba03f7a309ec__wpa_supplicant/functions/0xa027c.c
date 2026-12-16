// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00074788、snprintf、FUN_0009ec58，使用字符串 "%08u"，并访问全局量 LAB_0009f12c_1，根据条件分支处理。
// 名称：FUN_000a027c
// 地址：0xa027c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a027c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  char acStack_20 [12];
  undefined4 local_14;

  iVar1 = FUN_00074788(&local_24);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    snprintf(acStack_20,9,"%08u",local_24);
    local_14 = param_2;
    FUN_0009ec58(param_1,&LAB_0009f12c_1,acStack_20);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2f4);
  }
  return uVar2;
}
