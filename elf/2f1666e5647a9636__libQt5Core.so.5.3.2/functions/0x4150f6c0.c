// 功能：实现 fill：处理相关业务逻辑；调用 QString::fill、resize，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：fill
// 地址：0x4150f6c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fill(QChar, int) */

QString * __thiscall QString::fill(QString *this,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  if (param_3 < 0) {
    param_3 = *(int *)(*(int *)this + 4);
  }
  resize(this,param_3);
  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined2 *)(iVar2 + iVar1 + *(int *)(iVar2 + 4) * 2);
    while (puVar3 != (undefined2 *)(iVar2 + iVar1)) {
      puVar3 = puVar3 + -1;
      *puVar3 = param_2;
    }
  }
  return this;
}
