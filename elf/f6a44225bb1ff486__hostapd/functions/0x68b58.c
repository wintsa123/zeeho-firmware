// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_0006854e、FUN_00068568、FUN_00068576、FUN_0005c472，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068b58
// 地址：0x68b58
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00068b58(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0) {
    if (param_2 == 0xd) {
      iVar2 = *(int *)(param_3 + 4) + 0x13;
    }
    else {
      iVar2 = *(int *)(param_3 + 4) + 0x12;
    }
    iVar1 = FUN_00033cfc(iVar2 + 4);
    if (iVar1 != 0) {
      FUN_0006854e(iVar1,iVar2);
      FUN_00068568(iVar1,param_2);
      FUN_00068568(iVar1,*(undefined1 *)(param_1 + 0x49));
      FUN_00068576(iVar1,0);
      if (param_2 == 0xd) {
        FUN_00068568(iVar1,0);
      }
      FUN_00068576(iVar1,0);
      FUN_0005c472(iVar1);
      FUN_0005c4c4(iVar1,param_3);
      FUN_00033dac(param_3);
      FUN_00068588(1,"DPP: Outgoing TCP message",iVar1);
      FUN_00033dac(*(undefined4 *)(param_1 + 0x40));
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 4;
      FUN_000688d4(param_1);
      return 0;
    }
    FUN_00033dac(param_3);
  }
  return 0xffffffff;
}
