// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QObject、QMetaObject::className、FUN_414e29cc，使用字符串 "QObject(0x0)"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x415aa598
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QObject const*) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  QMetaObject *this;
  undefined4 uVar2;
  undefined4 *puVar3;
  QTextStream *pQVar4;
  int iVar5;
  int iVar6;
  int *local_1c;

  local_1c = param_2;
  if (param_3 == (undefined4 *)0x0) {
    piVar1 = (int *)FUN_414f55f2(param_2,"QObject(0x0) ",0,param_4,param_1);
    iVar6 = *piVar1;
  }
  else {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    this = (QMetaObject *)(**(code **)*param_3)(param_3);
    uVar2 = QMetaObject::className(this);
    uVar2 = FUN_414f55f2(param_2,uVar2);
    puVar3 = (undefined4 *)FUN_414e29cc(uVar2,0x28);
    QTextStream::operator<<((QTextStream *)*puVar3,param_3);
    FUN_414f557e(puVar3);
    QObject::objectName();
    iVar6 = local_1c[1];
    FUN_414d7bdc((QString *)&local_1c);
    if (iVar6 != 0) {
      puVar3 = (undefined4 *)FUN_414f55f2(param_2,", name = ");
      QObject::objectName();
      pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar3,'\"');
      pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)&local_1c);
      QTextStream::operator<<(pQVar4,'\"');
      FUN_414f557e(puVar3);
      FUN_414d7bdc((QString *)&local_1c);
    }
    FUN_414e29cc(param_2,0x29);
    pQVar4 = (QTextStream *)*param_2;
    pQVar4[0x14] = (QTextStream)0x1;
    QTextStream::operator<<(pQVar4,' ');
    iVar6 = *param_2;
  }
  iVar5 = *(int *)(iVar6 + 0xc);
  *param_1 = iVar6;
  *(int *)(iVar6 + 0xc) = iVar5 + 1;
  return param_1;
}
