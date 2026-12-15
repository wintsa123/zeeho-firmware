// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028134
// 地址：0x28134
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_00028134(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1[1] < 1) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0001f9a0(param_2,*(undefined4 *)(*param_1 + iVar2 * 4));
    if (iVar1 == 0) {
      return *(undefined1 *)((int)param_1 + iVar2 + 0x14);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_1[1]);
  return 0;
}
