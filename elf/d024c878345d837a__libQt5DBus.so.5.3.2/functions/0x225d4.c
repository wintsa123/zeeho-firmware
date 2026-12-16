// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022fea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000225d4
// 地址：0x225d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000225d4(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0xc) != 0) {
    piVar1 = (int *)FUN_00022fea(param_1 + 4,param_2,0);
    if (*piVar1 != *(int *)(param_1 + 4)) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
