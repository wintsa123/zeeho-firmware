// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afc6da
// 地址：0x41afc6da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afc6da(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  puVar2 = (undefined1 *)*param_2;
  iVar3 = *(int *)(puVar2 + 4);
  if ((iVar3 <= *(int *)(param_1 + 0x28)) && (0 < iVar3)) {
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x1c);
    *(int *)(puVar2 + 4) = iVar3 + -1;
    *(undefined4 *)(iVar1 + (iVar3 + -1) * 4) = uVar4;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar2 + 4);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
  }
  return;
}
