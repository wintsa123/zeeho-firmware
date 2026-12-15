// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN_000e3774、FUN_000dbd84、FUN_000e37e4、FUN_000db440，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004275c
// 地址：0x4275c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0004275c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  while( true ) {
    iVar2 = *param_1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) break;
    FUN_000e3774();
  }
  FUN_000dbd84(iVar2);
  uVar3 = FUN_000e37e4();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_000db440(iVar2,uVar1,(int)uVar3,uVar1,param_1 + 1);
  return;
}
