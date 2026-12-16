// 功能：实现 mid：处理相关业务逻辑；调用 QByteArray::mid、FUN_414d5462、QByteArray，根据条件分支处理，返回处理结果。
// 名称：mid
// 地址：0x414e33fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::mid(int, int) const */

int QByteArray::mid(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int iVar3;

  piVar1 = *(int **)param_2;
  iVar3 = piVar1[1];
  if (((iVar3 == 0) && (*piVar1 == -1)) || (iVar3 < in_r2)) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    if (in_r3 < 0) {
      in_r3 = iVar3 - in_r2;
    }
    iVar2 = in_r3 + in_r2;
    if (in_r2 < 0) {
      in_r2 = 0;
      in_r3 = iVar2;
    }
    if (iVar3 < iVar2) {
      in_r3 = iVar3 - in_r2;
    }
    if ((in_r2 == 0) && (iVar3 == in_r3)) {
      *(int **)param_1 = piVar1;
      FUN_414d5462();
    }
    else {
      QByteArray((QByteArray *)param_1,(char *)(piVar1[3] + in_r2 + (int)piVar1),in_r3);
    }
  }
  return param_1;
}
