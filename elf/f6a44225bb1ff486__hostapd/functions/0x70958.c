// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00070638、FUN_000337a0、FUN_00033de6，使用字符串 "SSL: Building ACK"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070958
// 地址：0x70958
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00070958(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_00070638(param_2,1,1,param_1,param_4);
  if (iVar1 != 0) {
    FUN_000337a0(2,"SSL: Building ACK");
    puVar2 = (undefined1 *)FUN_00033de6(iVar1,1);
    *puVar2 = param_3;
  }
  return iVar1;
}
