// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dce2、FUN_0009dcd6、FUN_0001b8f8、FUN_0002f3ec，操作全局量 DAT_000a946c、UNK_000a9485，根据条件分支处理。
// 名称：FUN_0002f464
// 地址：0x2f464
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f464(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;

  iVar1 = FUN_0009dce2();
  iVar2 = FUN_0009dcd6(param_1);
  if (iVar1 == 0) {
    puVar5 = &DAT_000a946c;
    iVar1 = iVar2;
  }
  else {
    puVar5 = &UNK_000a9485;
    if (iVar1 == iVar2) {
      puVar5 = &DAT_000a946c;
    }
  }
  if (param_2 != 0) {
    puVar5 = puVar5 + 9;
  }
  uVar3 = FUN_0001b8f8(iVar1);
  uVar4 = FUN_0001b8f8(iVar2);
  FUN_0002f3ec(puVar5,uVar3,uVar4,param_4);
  return;
}
