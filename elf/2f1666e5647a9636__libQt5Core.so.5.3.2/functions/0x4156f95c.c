// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156f7a4、QArrayData::allocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156f95c
// 地址：0x4156f95c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f95c(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_4156f7a4(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = QArrayData::allocate(8,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
