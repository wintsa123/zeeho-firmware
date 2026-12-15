// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QModelIndex、FUN_4150522c、FUN_414e29cc，使用字符串 "QModelIndex("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4157f090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QModelIndex const&) */

undefined4 operator<<(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *this;
  undefined4 uStack_20;
  int *piStack_1c;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  uStack_20 = param_1;
  piStack_1c = param_2;
  uVar1 = FUN_414f55f2(param_2,"QModelIndex(");
  uVar1 = FUN_4150522c(uVar1,*param_3);
  uVar1 = FUN_414e29cc(uVar1,0x2c);
  uVar1 = FUN_4150522c(uVar1,param_3[1]);
  puVar2 = (undefined4 *)FUN_414e29cc(uVar1,0x2c);
  QTextStream::operator<<((QTextStream *)*puVar2,(void *)param_3[2]);
  uVar1 = FUN_414f557e(puVar2);
  uVar1 = FUN_414e29cc(uVar1,0x2c);
  FUN_4157fc8e(&uStack_20,uVar1);
  operator<<(&piStack_1c,&uStack_20,param_3[3]);
  FUN_414e29cc(&piStack_1c,0x29);
  FUN_414fc978(&piStack_1c);
  FUN_414fc978(&uStack_20);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  FUN_4157fc8e(param_1,param_2);
  return param_1;
}
