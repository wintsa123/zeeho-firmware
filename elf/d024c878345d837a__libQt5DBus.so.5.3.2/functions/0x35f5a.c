// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00035f5a
// 地址：0x35f5a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00035f5a(int *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + 0xc);
  iVar5 = *(int *)(iVar4 + 4);
  for (puVar1 = (undefined1 *)(iVar4 + iVar2); puVar1 != (undefined1 *)(iVar4 + iVar2 + iVar5);
      puVar1 = puVar1 + 1) {
    puVar3 = (undefined1 *)*param_2;
    *param_2 = puVar3 + 1;
    *puVar3 = *puVar1;
  }
  return;
}
