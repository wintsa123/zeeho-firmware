// 功能：实现 expand：处理相关业务逻辑；调用 QByteArray::expand、resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：expand
// 地址：0x414e43ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::expand(int) */

void QByteArray::expand(int param_1)

{
  int in_r1;
  int iVar1;

  iVar1 = in_r1 + 1;
  if (in_r1 + 1 < *(int *)(*(int *)param_1 + 4)) {
    iVar1 = *(int *)(*(int *)param_1 + 4);
  }
  resize((QByteArray *)param_1,iVar1);
  return;
}
