// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f218，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f228
// 地址：0x1f228
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001f228(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  while( true ) {
    if (*(char *)(param_1 + 0x2b) != '\0') {
      return 0;
    }
    iVar1 = FUN_0001f218(*(undefined4 *)(param_1 + 4),param_4,param_5);
    if (param_2 == (code *)0x0 || iVar1 != 5) break;
    iVar1 = (*param_2)(param_3);
    if (iVar1 == 0) {
      return 5;
    }
  }
  return iVar1;
}
