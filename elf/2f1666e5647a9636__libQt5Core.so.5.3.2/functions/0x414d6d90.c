// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d6bf4、FUN_414d6b54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d6d90
// 地址：0x414d6d90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6d90(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_414d6bf4(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = FUN_414d6b54(0,2);
    *param_1 = iVar1;
  }
  return;
}
