// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b11974、FUN_41b3c9b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3ca1e
// 地址：0x41b3ca1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3ca1e(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_41b11974(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = FUN_41b3c9b2(0,2);
    *param_1 = iVar1;
  }
  return;
}
