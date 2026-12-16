// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000338b8
// 地址：0x338b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000338b8(int param_1,int param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int iStack_24;
  QString *pQStack_20;

  iVar2 = param_2 - param_1 >> 3;
  local_28 = param_1;
  iStack_24 = param_2;
  pQStack_20 = param_3;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    FUN_0002421c(&local_28,*(undefined4 *)(param_1 + iVar3 * 8));
    iVar1 = QString::operator>(param_3,local_28,iStack_24);
    if (iVar1 != 0) {
      param_1 = param_1 + iVar3 * 8 + 8;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}
