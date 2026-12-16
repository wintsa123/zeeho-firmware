// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002b646，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002b634
// 地址：0x2b634
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b634(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)*param_1;
  if (iVar1 != 0) {
    if (param_1[2] != 0) {
      puVar2 = *(undefined4 **)(param_1[2] + 8);
      param_1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
LAB_0002b646:
        return *puVar2;
      }
    }
    iVar5 = ((int *)*param_1)[4];
    iVar4 = param_1[1];
    if (iVar4 < iVar5) {
      do {
        iVar3 = iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        puVar2 = *(undefined4 **)(iVar1 + iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          param_1[1] = iVar4;
          param_1[2] = puVar2;
          goto LAB_0002b646;
        }
      } while (iVar5 != iVar4);
    }
  }
  return 0;
}
