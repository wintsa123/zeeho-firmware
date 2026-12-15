// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026e98、FUN_0001dd58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000277f0
// 地址：0x277f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000277f0(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 != 0) {
    if ((*(ushort *)(iVar1 + 8) & 0x2460) == 0) {
      *(undefined2 *)(iVar1 + 8) = 1;
    }
    else {
      FUN_00026e98();
    }
  }
  if ((param_2 == 0xc0a) || ((param_2 & 0xfb) != 10)) {
    return;
  }
  FUN_0001dd58(param_1);
  return;
}
