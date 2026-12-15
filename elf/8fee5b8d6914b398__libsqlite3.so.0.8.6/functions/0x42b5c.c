// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042614、FUN_0004264c、FUN_00032260，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042b5c
// 地址：0x42b5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042b5c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_00042614();
  if (iVar1 != 0) {
    *param_3 = 0;
    return iVar1;
  }
  if (*(short *)(*(int *)((undefined1 *)*param_3 + 0x48) + 0x1a) < 2) {
    *(undefined1 *)*param_3 = 0;
    return 0;
  }
  FUN_0004264c();
  *param_3 = 0;
  iVar1 = FUN_00032260(0xeb9c);
  return iVar1;
}
