// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cf346、FUN_00020a34，使用字符串 "locally_generated=1"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cf394
// 地址：0xcf394
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf394(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;

  if (*(int *)(param_1 + 0x11c) != 0x10) {
    puVar3 = (undefined1 *)(param_1 + 0xdc);
    uVar4 = FUN_000cf346(puVar3);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      puVar3 = (undefined1 *)(param_1 + 0xe2);
      uVar4 = FUN_000cf346(puVar3);
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (((int)uVar4 != 0) && (*(uint *)(param_1 + 0x1c0) < 4)) {
        return;
      }
    }
    pcVar2 = "";
    if (param_3 != 0) {
      pcVar2 = " locally_generated=1";
    }
    FUN_00020a34(param_1,3,"CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d%s"
                 ,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5],uVar1,pcVar2);
  }
  return;
}
