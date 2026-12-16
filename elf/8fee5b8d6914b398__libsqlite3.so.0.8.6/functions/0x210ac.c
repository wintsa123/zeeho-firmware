// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018d30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000210ac
// 地址：0x210ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_000210ac(undefined4 *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;

  if ((int)param_1[7] < 0) {
    return false;
  }
  bVar1 = *(byte *)(*(int *)(param_2 + 4) + param_1[7] * 0x10 + 0xd);
  iVar3 = FUN_00018d30(*param_1);
  if (iVar3 == 0x41) {
    bVar2 = true;
  }
  else {
    if (iVar3 == 0x42) {
      return bVar1 == 0x42;
    }
    if (bVar1 < 0x43) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  return bVar2;
}
