// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c658，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202c668
// 地址：0x4202c668
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c668(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *param_1) {
      return 0;
    }
  }
  FUN_4202c658();
  return 1;
}
