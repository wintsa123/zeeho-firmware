// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QVariant、QMetaType::typeName、FUN_415b19e4，使用字符串 "QVariant("，并访问全局量 LAB_415b6338，根据条件分支处理。
// 名称：operator<<
// 地址：0x415b62b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QVariant const&) */

undefined4 operator<<(undefined4 param_1,int *param_2,QVariant *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  QTextStream *this;
  int extraout_r1;
  int iVar4;
  QMetaType *this_00;
  code *pcVar5;
  int *piStack_1c;

  iVar4 = *param_2;
  this_00 = (QMetaType *)(*(uint *)(param_3 + 8) & 0x3fffffff);
  *(undefined1 *)(iVar4 + 0x14) = 0;
  piStack_1c = param_2;
  FUN_414f55f2(param_2,"QVariant(",param_3,iVar4,param_1);
  if (this_00 == (QMetaType *)0x0) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    FUN_414f55f2(param_2,"Invalid");
    goto LAB_415b6338;
  }
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = QMetaType::typeName(this_00,extraout_r1);
  uVar1 = FUN_414f55f2(param_2,uVar1);
  FUN_414f55f2(uVar1,", ");
  if ((QMetaType *)0x3ff < this_00) {
    pvVar2 = (void *)FUN_415b19e4(param_3);
    iVar4 = QMetaType::debugStream((QDebug *)param_2,pvVar2,(int)this_00);
    iVar3 = QVariant::canConvert(param_3,10);
    if (iVar4 != 0) goto LAB_415b6338;
    if (iVar3 != 0) {
      QVariant::toString();
      FUN_414f5592(param_2,&piStack_1c);
      FUN_414d7bdc(&piStack_1c);
      goto LAB_415b6338;
    }
  }
  iVar4 = FUN_415b1d30(this_00);
  pcVar5 = *(code **)(iVar4 + 0x20);
  FUN_4157fc8e(&piStack_1c,param_2);
  (*pcVar5)(&piStack_1c,param_3);
  FUN_414fc978(&piStack_1c);
LAB_415b6338:
  *(undefined1 *)(*param_2 + 0x14) = 0;
  FUN_414e29cc(param_2,0x29);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  FUN_4157fc8e(param_1,param_2);
  return param_1;
}
