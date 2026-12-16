// 功能：实现 lastIndexIn：处理相关业务逻辑；调用 QRegExp::lastIndexIn、FUN_41508e7c、memset、FUN_41509aa6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lastIndexIn
// 地址：0x41509df6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::lastIndexIn(QString const&, int, QRegExp::CaretMode) const */

int __thiscall QRegExp::lastIndexIn(QRegExp *this,int *param_1,int param_2,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4;
  FUN_41508e7c(*(undefined4 *)this);
  if (((param_2 < 0) && (param_2 = param_2 + *(int *)(*param_1 + 4), param_2 < 0)) ||
     (*(int *)(*param_1 + 4) < param_2)) {
    memset(*(void **)(*(int *)this + 100),-1,*(int *)(*(int *)this + 0x6c) << 2);
  }
  else {
    do {
      iVar1 = *param_1;
      if (param_4 == 0) {
        iVar2 = 0;
      }
      else if (param_4 == 1) {
        iVar2 = param_2;
      }
      else {
        iVar2 = -1;
      }
      FUN_41509aa6(*(int *)this + 0x1c,*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),
                   param_2,*(undefined1 *)(*(int *)this + 0x10),1,iVar2,iVar3);
      if (**(int **)(*(int *)this + 100) == param_2) {
        return param_2;
      }
      param_2 = param_2 + -1;
    } while (-1 < param_2);
  }
  return -1;
}
