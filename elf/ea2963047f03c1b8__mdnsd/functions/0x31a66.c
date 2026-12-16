// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_0003dc60、FUN_00011e5e，使用字符串 "mDNS_SetupResourceRecord: ERROR!! Mismatch Lo…"，并访问全局量 LAB_00031a8a，根据条件分支处理。
// 名称：FUN_00031a66
// 地址：0x31a66
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00031a66(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined1 param_6,
                 int param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  if (param_3 == -2) {
    if (param_7 == 4) goto LAB_00031a8a;
    pcVar3 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch LocalOnly record InterfaceID %p called with artype %d"
    ;
  }
  else if (param_3 == -4) {
    if (param_7 == 5) goto LAB_00031a8a;
    pcVar3 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch P2P record InterfaceID %p called with artype %d";
  }
  else {
    if ((param_3 != 0) || (1 < param_7 - 4U)) goto LAB_00031a8a;
    pcVar3 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch InterfaceAny record InterfaceID %p called with artype %d"
    ;
  }
  FUN_0003cd9c(0,pcVar3,param_3,param_7,param_4);
LAB_00031a8a:
  uVar2 = FUN_0003dc60(0x7fffffff,DAT_0006414c);
  if (param_5 <= uVar2) {
    if (param_5 == 0) {
      if ((param_4 == 1) || (param_4 == 0x1c)) {
        uVar2 = 0x78;
      }
      else {
        uVar2 = 0x1194;
        if (param_4 == 0x21) {
          uVar2 = 0x78;
        }
      }
    }
    else {
      uVar2 = param_5;
    }
  }
  *(int *)(param_1 + 0x1c) = param_3;
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 4) = param_6;
  *(short *)(param_1 + 6) = (short)param_4;
  *(int *)(param_1 + 0x20) = param_1 + 0x178;
  *(uint *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (param_2 == 0) {
    *(int *)(param_1 + 0x24) = param_1 + 0x278;
    *(undefined2 *)(param_1 + 0x278) = 0x108;
  }
  else {
    *(int *)(param_1 + 0x24) = param_2;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = param_8;
  *(undefined4 *)(param_1 + 0x44) = param_9;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  *(int *)(param_1 + 0x7c) = param_7;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xf2) = 0;
  *(int *)(param_1 + 0xfc) = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined2 *)(param_1 + 0x168) = 0;
  FUN_00011e5e(param_1 + 0x108,0x48);
  *(undefined1 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined1 *)(param_1 + 0x178) = 0;
  return;
}
