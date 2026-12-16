// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004703c、FUN_000463e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047acc
// 地址：0x47acc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047acc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x42);
  if (bVar1 == 0) {
    return 4;
  }
  if (2 < bVar1) {
    if (bVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar2 = FUN_0004703c();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_000463e0(param_1,param_2,param_3,param_4,0);
  return iVar2;
}
