// 功能：QMetaType：注册 Typedef。
// 名称：registerTypedef
// 地址：0x415a1d04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerTypedef(char const*, int) */

undefined4 __thiscall QMetaType::registerTypedef(QMetaType *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcStack_14;
  int iStack_10;

  pcStack_14 = param_1;
  iStack_10 = param_2;
  QMetaObject::normalizedType((QMetaObject *)&pcStack_14,(char *)this);
  uVar1 = registerNormalizedTypedef((QByteArray *)&pcStack_14,(int)param_1);
  FUN_414d7bbc((QMetaObject *)&pcStack_14);
  return uVar1;
}
