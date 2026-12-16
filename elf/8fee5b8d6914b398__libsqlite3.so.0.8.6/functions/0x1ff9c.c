// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ff9c
// 地址：0x1ff9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ff9c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  if (param_4 == 0 && param_3 == 0) {
    piVar1 = (int *)*(int *)(param_1 + 0x10);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      sqlite3_free(piVar1);
      piVar1 = (int *)iVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return 0;
}
