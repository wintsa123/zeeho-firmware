// 功能：实现 hour：处理相关业务逻辑；调用 QTime::hour、isValid，根据条件分支处理，返回处理结果。
// 名称：hour
// 地址：0x414f1c14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::hour() const */

int __thiscall QTime::hour(QTime *this)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)this;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    iVar1 = iVar1 / 3600000;
  }
  return iVar1;
}
