// 功能：构造 QLoggingCategory 对象。
// 名称：QLoggingCategory
// 地址：0x41574ae4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::QLoggingCategory(char const*) */

QLoggingCategory * __thiscall
QLoggingCategory::QLoggingCategory(QLoggingCategory *this,char *param_1)

{
  int iVar1;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0x1010101;
  if (param_1 == (char *)0x0) {
    param_1 = "default";
  }
  else {
    iVar1 = strcmp(param_1,"default");
    if (iVar1 == 0) {
      param_1 = "default";
    }
  }
  *(char **)(this + 4) = param_1;
  iVar1 = FUN_41574fa4();
  if (iVar1 != 0) {
    FUN_4157534c(iVar1,this);
  }
  return this;
}
