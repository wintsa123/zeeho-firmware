// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QPainterPath::elementCount、FUN_41ad6b0a、endl，使用字符串 "QPainterPath: Element count="，并访问全局量 DAT_41bfa68c，根据条件分支处理。
// 名称：operator<<
// 地址：0x41b90354
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPainterPath const&) */

int * operator<<(int *param_1,int *param_2,QPainterPath *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_5c [8];
  int local_54;
  float local_50 [3];
  undefined1 auStack_44 [4];
  float local_40;
  undefined4 auStack_38 [5];

  iVar5 = 0;
  *(undefined1 *)(*param_2 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"QPainterPath: Element count=");
  iVar2 = QPainterPath::elementCount(param_3);
  QTextStream::operator<<((QTextStream *)*puVar1,iVar2);
  puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
  endl((QTextStream *)*puVar1);
  auStack_38[3] = DAT_41bfa68c;
  auStack_38[2] = DAT_41bfa688;
  auStack_38[1] = DAT_41bfa684;
  auStack_38[0] = DAT_41bfa680;
  while( true ) {
    iVar2 = QPainterPath::elementCount(param_3);
    iVar4 = *param_2;
    if (iVar2 <= iVar5) break;
    *(undefined1 *)(iVar4 + 0x14) = 0;
    uVar3 = FUN_41ad6b32(param_2,&DAT_41bd370f);
    QPainterPath::elementAt((int)auStack_5c);
    uVar3 = FUN_41ad6b32(uVar3,auStack_38[local_54]);
    puVar1 = (undefined4 *)FUN_41ad6b32(uVar3,&DAT_41bd3714);
    QPainterPath::elementAt((int)local_50);
    QTextStream::operator<<((QTextStream *)*puVar1,local_50[0]);
    uVar3 = FUN_41ad6b0a(puVar1);
    puVar1 = (undefined4 *)FUN_41ad6b32(uVar3,&DAT_41bd3718);
    iVar5 = iVar5 + 1;
    QPainterPath::elementAt((int)auStack_44);
    QTextStream::operator<<((QTextStream *)*puVar1,local_40);
    puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
    QTextStream::operator<<((QTextStream *)*puVar1,')');
    puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
    endl((QTextStream *)*puVar1);
  }
  iVar2 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar2 + 1;
  return param_1;
}
