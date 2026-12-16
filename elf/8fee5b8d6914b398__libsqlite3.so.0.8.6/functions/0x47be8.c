// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004703c、FUN_00046750、FUN_000463e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047be8
// 地址：0x47be8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047be8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;

  bVar2 = *(byte *)(param_1 + 0x42);
  if (2 < bVar2) {
    if (bVar2 == 4) {
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar1 = FUN_0004703c();
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    bVar2 = *(byte *)(param_1 + 0x42);
  }
  if (bVar2 == 1) {
    FUN_00046750(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(undefined4 *)(param_1 + 0x34),param_1)
    ;
    if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
      iVar1 = FUN_000463e0(param_1,param_2,param_3,param_4,1);
      return iVar1;
    }
    iVar1 = 8;
  }
  else {
    iVar1 = 4;
  }
  return iVar1;
}
