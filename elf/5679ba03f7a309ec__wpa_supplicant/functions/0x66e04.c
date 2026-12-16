// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000ac20c、snprintf，使用字符串 "EAP-PEAPv%d Phase2 method=%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066e04
// 地址：0x66e04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00066e04(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000ac20c();
  if (*(int *)(param_2 + 0x40) != 0) {
    uVar2 = snprintf((char *)(param_3 + iVar1),param_4 - iVar1,"EAP-PEAPv%d Phase2 method=%s\n",
                     *(int *)(param_2 + 0x34),*(char **)(*(int *)(param_2 + 0x40) + 8));
    if ((-1 < (int)uVar2) && (uVar2 < (uint)(param_4 - iVar1))) {
      iVar1 = iVar1 + uVar2;
    }
  }
  return iVar1;
}
