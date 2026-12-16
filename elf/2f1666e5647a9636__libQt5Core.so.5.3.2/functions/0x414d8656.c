// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d8e5e、QAbstractAnimation::totalDuration，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d8656
// 地址：0x414d8656
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414d8656(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60);
  iVar2 = QAbstractAnimation::totalDuration((QAbstractAnimation *)*puVar1);
  if (iVar2 == -1) {
    iVar3 = *(int *)(param_1 + 0x6c);
    if (param_2 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
      iVar2 = *(int *)(iVar3 + (*(int *)(iVar3 + 8) + param_2) * 4 + 0x10);
    }
  }
  return iVar2;
}
