// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a6398、FUN_000204c8、FUN_0002114a、free、FUN_000a693c，使用字符串 "P2P: Free assigned IP address %u.%u.%u.%u fro…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a697c
// 地址：0xa697c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a697c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  undefined8 uVar3;

  iVar1 = FUN_000a6398(param_1 + 0xac);
  if (iVar1 != 0) {
    FUN_000204c8(2,"P2P: Free assigned IP address %u.%u.%u.%u from %02x:%02x:%02x:%02x:%02x:%02x",
                 (char)param_1[0xac],*(undefined1 *)((int)param_1 + 0x2b1),
                 *(undefined1 *)((int)param_1 + 0x2b2),*(undefined1 *)((int)param_1 + 0x2b3),
                 (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
    uVar2 = FUN_000a6398(*param_1 + 0xc0);
    uVar3 = FUN_000a6398(param_1 + 0xac,uVar2);
    FUN_0002114a(*(undefined4 *)(extraout_r3 + 0x100),(int)uVar3 - (int)((ulonglong)uVar3 >> 0x20));
  }
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  free((void *)param_1[0x9b]);
  free((void *)param_1[0xa1]);
  free((void *)param_1[0xa3]);
  FUN_000a693c(*(undefined4 *)*param_1,param_1[1]);
  FUN_00020f5e(param_1[0xad]);
  FUN_000202fa(param_1,0x2b8);
  return;
}
