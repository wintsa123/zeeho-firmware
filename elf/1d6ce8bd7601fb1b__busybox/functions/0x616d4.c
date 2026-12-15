// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095c74、FUN_0005fe20、FUN_0009d99a、FUN_000974ac，使用字符串 "adding option"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000616d4
// 地址：0x616d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000616d4(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  param_1 = param_1 + 0xf0;
  uVar4 = FUN_00095c74(param_1);
  puVar1 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  iVar2 = (byte)puVar1[1] + 2;
  iVar3 = (int)uVar4 + iVar2;
  if (iVar3 + 1U < 0x134) {
    FUN_0005fe20("adding option");
    FUN_0009d99a(param_1 + (int)uVar4,param_2,iVar2);
    *(undefined1 *)(param_1 + iVar3) = 0xff;
    return;
  }
  FUN_000974ac("option 0x%02x did not fit into the packet",*puVar1);
  return;
}
