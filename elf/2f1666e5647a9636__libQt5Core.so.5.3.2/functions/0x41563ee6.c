// 功能：实现 port：处理相关业务逻辑；调用 QUrl::port，根据条件分支处理，返回处理结果。
// 名称：port
// 地址：0x41563ee6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::port(int) const */

int __thiscall QUrl::port(QUrl *this,int param_1)

{
  int iVar1;

  if ((*(int *)this != 0) && (iVar1 = *(int *)(*(int *)this + 4), iVar1 != -1)) {
    param_1 = iVar1;
  }
  return param_1;
}
