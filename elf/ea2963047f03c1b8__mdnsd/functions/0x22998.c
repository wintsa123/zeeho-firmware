// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0003148e、strlen、FUN_0003d76e、FUN_0001c8b2，使用字符串 "mDNS_StartBrowse"，并访问全局量 LAB_00022a24，根据条件分支处理。
// 名称：FUN_00022998
// 地址：0x22998
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00022998(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            undefined4 param_6,uint param_7,undefined1 param_8,undefined1 param_9,
            undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;

  FUN_00033258(param_1,"mDNS_StartBrowse",param_3,param_4,param_4);
  *(undefined4 *)(param_2 + 0x150) = param_6;
  *(uint *)(param_2 + 0x154) = param_7;
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined4 *)(param_2 + 0x15c) = 0;
  *(undefined4 *)(param_2 + 0x160) = 0;
  *(undefined4 *)(param_2 + 0x164) = 0;
  *(undefined4 *)(param_2 + 0x168) = 0;
  *(char *)(param_2 + 0x277) = (char)((param_7 & 0x1fff) >> 0xc);
  *(undefined1 *)(param_2 + 0x27d) = 0;
  *(undefined4 *)(param_2 + 0x270) = 0x1000c;
  *(undefined2 *)(param_2 + 0x274) = 1;
  *(undefined1 *)(param_2 + 0x27e) = 0;
  *(undefined4 *)(param_2 + 0x278) = 0;
  *(undefined1 *)(param_2 + 0x276) = param_8;
  *(undefined1 *)(param_2 + 0xcc) = 0;
  *(undefined2 *)(param_2 + 0x280) = 0;
  *(undefined1 *)(param_2 + 0x27c) = param_9;
  *(undefined4 *)(param_2 + 0x29c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x2a0) = param_10;
  *(undefined4 *)(param_2 + 0x2a4) = param_11;
  iVar1 = FUN_0003148e(param_2 + 0x170,0,param_3,param_4);
  if (iVar1 == 0) {
LAB_00022a24:
    uVar3 = 0xfffefffc;
  }
  else {
    if (param_5 != (char *)0x0) {
      sVar2 = strlen(param_5);
      iVar1 = FUN_0003d76e(param_2 + 0x170,param_5,sVar2,0);
      *(int *)(param_2 + 0x44) = iVar1;
      if (iVar1 == 0) goto LAB_00022a24;
    }
    uVar3 = FUN_0001c8b2(param_1,param_2);
  }
  FUN_0003330c(param_1,"mDNS_StartBrowse");
  return uVar3;
}
