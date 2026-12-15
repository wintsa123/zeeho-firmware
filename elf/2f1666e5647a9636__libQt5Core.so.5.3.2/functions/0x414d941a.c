// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::totalDuration、FUN_414d93ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d941a
// 地址：0x414d941a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414d941a(int param_1,QAbstractAnimation *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = QAbstractAnimation::totalDuration(param_2);
  if (iVar2 == -1) {
    bVar1 = FUN_414d93ec(param_1,param_2);
    return (bool)(bVar1 ^ 1);
  }
  iVar3 = *(int *)(param_1 + 0x4c);
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      return iVar3 < iVar2;
    }
    if (iVar3 == 0) {
      return false;
    }
  }
  return iVar3 <= iVar2;
}
