// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009cbba、FUN_0009c450，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cc2e
// 地址：0x9cc2e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0009cc2e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;

  uVar1 = param_2;
  uVar4 = param_3;
  if (*(int *)(param_1 + 0x4c) < 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_0009c3ae();
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar2 = (int)uVar3;
  }
  uVar1 = FUN_0009cbba(param_1,param_2,param_3,param_4,param_5,uVar1,uVar4);
  if (iVar2 != 0) {
    FUN_0009c450(param_1);
  }
  return uVar1;
}
