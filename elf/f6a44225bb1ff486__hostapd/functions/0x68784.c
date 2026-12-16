// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_0006854e、FUN_00068568、FUN_00068768、FUN_00068588，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068784
// 地址：0x68784
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00068784(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00033cfc(param_3 + 0xb);
  if (iVar1 != 0) {
    FUN_0006854e(iVar1,param_3 + 7);
    FUN_00068568(iVar1,9);
    FUN_00068768(iVar1,param_1,6);
    FUN_00068768(iVar1,param_2,param_3);
    FUN_00068588(1,"DPP: Outgoing TCP message",iVar1);
  }
  return iVar1;
}
