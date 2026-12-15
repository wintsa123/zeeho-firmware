// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::beginArray、QDBusArgument::endArray，包含循环遍历。
// 名称：FUN_0003beae
// 地址：0x3beae
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003beae(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  QDBusArgument::beginArray(param_1,0x21);
  iVar1 = *param_2;
  iVar2 = *(int *)(iVar1 + 0xc);
  for (psVar3 = (short *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (short *)(iVar1 + 0x10 + iVar2 * 4) != psVar3; psVar3 = psVar3 + 2) {
    QDBusArgument::operator<<(param_1,*psVar3);
  }
  QDBusArgument::endArray(param_1);
  return;
}
