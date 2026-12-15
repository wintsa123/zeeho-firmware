// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062430、FUN_000204c8、FUN_0001eba0、FUN_0001eb52、FUN_0001f690，使用字符串 "Not configuring frame filtering - BSS %02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00062480
// 地址：0x62480
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0xfc);
  if ((iVar2 == 0) ||
     (iVar1 = FUN_00062430(param_1,*(undefined4 *)(param_1 + 0xf4),iVar2,param_4,param_1,param_2,
                           param_3,param_4), iVar1 == 0)) {
    FUN_000204c8(2,
                 "Not configuring frame filtering - BSS %02x:%02x:%02x:%02x:%02x:%02x is not a Hotspot 2.0 network"
                 ,*(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
                 *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
                 *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1));
  }
  else {
    iVar1 = FUN_0001eba0(iVar2,0x506f9a10);
    if ((iVar1 == 0) || (*(byte *)(iVar1 + 1) < 5)) {
      FUN_000204c8(2,"Not configuring frame filtering - Can\'t extract DGAF bit");
      uVar3 = 0;
    }
    else if ((*(byte *)(iVar1 + 6) & 1) == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 0;
    }
    iVar1 = FUN_0001eb52(iVar2,0x7f);
    if ((iVar1 == 0) || (*(byte *)(iVar1 + 1) < 2)) {
      FUN_000204c8(2,"Not configuring frame filtering - Can\'t extract Proxy ARP bit");
      return;
    }
    iVar2 = FUN_0001f690(iVar2,0xc);
    if (iVar2 != 0) {
      uVar3 = uVar3 | 3;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x264);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00062530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x128),uVar3);
      return;
    }
  }
  return;
}
