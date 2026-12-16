// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f6ac、FUN_000204c8，使用字符串 "Station %02x:%02x:%02x:%02x:%02x:%02x not all…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00098c4c
// 地址：0x98c4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00098c4c(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;

  iVar7 = FUN_0008f6ac();
  if (iVar7 == 0) {
    uVar1 = param_2[5];
    uVar2 = *param_2;
    pcVar8 = "Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate";
    uVar3 = param_2[4];
    uVar4 = param_2[3];
    uVar5 = param_2[2];
    uVar6 = param_2[1];
  }
  else {
    if (iVar7 != 2) {
      return iVar7;
    }
    uVar1 = param_2[5];
    uVar2 = *param_2;
    pcVar8 =
    "Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x waiting for an external authentication"
    ;
    uVar3 = param_2[4];
    uVar4 = param_2[3];
    uVar5 = param_2[2];
    uVar6 = param_2[1];
  }
  FUN_000204c8(2,pcVar8,uVar2,uVar6,uVar5,uVar4,uVar3,uVar1);
  return iVar7;
}
