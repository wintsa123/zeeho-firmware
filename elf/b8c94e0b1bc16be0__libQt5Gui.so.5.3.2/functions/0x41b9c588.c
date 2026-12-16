// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9c56c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9c588
// 地址：0x41b9c588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c588(int param_1,undefined2 param_2,int param_3,undefined2 param_4,char param_5)

{
  int iVar1;
  int iVar2;

  if ((param_5 != '\0') && (param_3 != 0)) {
    iVar1 = *(int *)(param_1 + 0x800);
    *(undefined2 *)(param_1 + iVar1 * 8) = param_2;
    iVar2 = param_1 + iVar1 * 8;
    *(short *)(iVar2 + 2) = (short)param_3;
    *(undefined2 *)(iVar2 + 4) = param_4;
    *(char *)(iVar2 + 6) = param_5;
    *(int *)(param_1 + 0x800) = iVar1 + 1;
    if (iVar1 + 1 == 0x100) {
      FUN_41b9c56c();
      return;
    }
  }
  return;
}
