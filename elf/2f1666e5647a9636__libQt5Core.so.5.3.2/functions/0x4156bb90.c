// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 Invalid、FUN_4156b90e，使用字符串 "@Invalid()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156bb90
// 地址：0x4156bb90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156bb90(int *param_1,QByteArray *param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8)) {
    QByteArray::operator+=(param_2,"@Invalid()");
    return;
  }
  for (iVar1 = 0; iVar1 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar1 = iVar1 + 1) {
    if (iVar1 != 0) {
      QByteArray::operator+=(param_2,", ");
    }
    FUN_4156b90e(*param_1 + 0x10 + (*(int *)(*param_1 + 8) + iVar1) * 4,param_2,param_3);
  }
  return;
}
