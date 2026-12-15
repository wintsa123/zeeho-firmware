// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62ec0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b65bcc
// 地址：0x41b65bcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65bcc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((((*(int *)(param_1 + 0x14) <= param_2) && (param_2 <= *(int *)(param_1 + 0x1c))) &&
      (*(int *)(param_1 + 0x18) <= param_3)) && (param_3 <= *(int *)(param_1 + 0x20))) {
    iVar2 = *(int *)(param_1 + 0x85c);
    param_2 = *(int *)(param_1 + 0x860) * param_3 + param_2;
    uVar1 = FUN_41b62ec0(*(undefined4 *)(iVar2 + param_2 * 4),*(undefined4 *)(param_1 + 0x858),
                         param_3,*(int *)(param_1 + 0x20),param_4);
    *(undefined4 *)(iVar2 + param_2 * 4) = uVar1;
  }
  return;
}
