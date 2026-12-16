// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012330，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4100bf14
// 地址：0x4100bf14
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100bf14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_41012330(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_2 + 0x1c);
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      iVar1 = FUN_41012330(param_1,*puVar2);
      if (iVar1 == 0) break;
      puVar2 = (undefined4 *)puVar2[1];
    }
  }
  return 1;
}
