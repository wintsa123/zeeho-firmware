// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0008377c，使用字符串 "Pre-authentication EAPOL state machines: "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044018
// 地址：0x44018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00044018(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x3e0) == 0) {
    pcVar3 = param_2;
  }
  else {
    uVar1 = snprintf(param_2,param_3,"Pre-authentication EAPOL state machines:\n");
    if (((int)uVar1 < 0) || (param_3 <= uVar1)) {
      return 0;
    }
    pcVar3 = param_2 + uVar1;
    iVar2 = FUN_0008377c(*(undefined4 *)(param_1 + 0x3e0),pcVar3,param_3 - uVar1,param_4);
    if (-1 < iVar2) {
      pcVar3 = pcVar3 + iVar2;
    }
  }
  return (int)pcVar3 - (int)param_2;
}
