// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、operator_new、QFontPrivate::QFontPrivate、FUN_41b0be7a、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41b0a2c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QFont&) */

QDataStream * operator>>(QDataStream *param_1,QFont *param_2)

{
  QFontPrivate *this;
  undefined4 uVar1;
  size_t sVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar3;
  QFont *__s;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;
  undefined4 local_28;
  QFont *local_24;
  signed local_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;

  local_20 = SUB41(in_r2,0);
  uStack_1f = (undefined1)((uint)in_r2 >> 8);
  uStack_1e = (undefined2)((uint)in_r2 >> 0x10);
  local_28 = param_1;
  local_24 = param_2;
  uStack_1c = in_r3;
  this = operator_new(0x48);
  QFontPrivate::QFontPrivate(this);
  FUN_41b0be7a(param_2,this);
  *(undefined4 *)(param_2 + 4) = 0xfffff;
  local_28._0_2_ = CONCAT11(1,local_28._0_1_);
  if (*(int *)(param_1 + 0x10) == 1) {
    local_24 = (QFont *)&QArrayData::shared_null;
    operator>>(param_1,(QByteArray *)&local_24);
    iVar5 = *(int *)param_2;
    __s = local_24 + *(int *)(local_24 + 0xc);
    if (__s == (QFont *)0x0) {
      sVar2 = 0;
    }
    else {
      for (sVar2 = 0; (*(size_t *)(local_24 + 4) != sVar2 && (__s[sVar2] != (QFont)0x0));
          sVar2 = sVar2 + 1) {
      }
    }
    if ((__s != (QFont *)0x0) && (sVar2 == 0xffffffff)) {
      sVar2 = strlen((char *)__s);
    }
    uVar1 = QString::fromLatin1_helper((char *)__s,sVar2);
    uVar3 = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 4) = uVar1;
    local_20 = SUB41(uVar3,0);
    uStack_1f = (undefined1)((uint)uVar3 >> 8);
    uStack_1e = (undefined2)((uint)uVar3 >> 0x10);
    FUN_41ad6ade(&local_20);
    FUN_41adc2cc((QByteArray *)&local_24);
  }
  else {
    operator>>(param_1,(QString *)(*(int *)param_2 + 4));
  }
  if (*(int *)(param_1 + 0x10) < 7) {
    local_20 = (signed)0xff;
    uStack_1f = 0xff;
    QDataStream::operator>>(param_1,(short *)&local_24);
    if (3 < *(int *)(param_1 + 0x10)) {
      QDataStream::operator>>(param_1,(short *)&local_20);
    }
    iVar5 = *(int *)param_2;
    dVar6 = (double)VectorSignedToFloat((int)(short)local_24,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar5 + 0x10) = (float)(dVar6 / 10.0);
    uVar1 = VectorSignedToFloat((int)CONCAT11(uStack_1f,local_20),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
  }
  else {
    QDataStream::operator>>(param_1,(double *)&local_20);
    QDataStream::operator>>(param_1,(int *)&local_24);
    iVar5 = *(int *)param_2;
    *(float *)(iVar5 + 0x10) =
         (float)(double)CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)));
    uVar1 = VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
  }
  QDataStream::operator>>(param_1,(signed *)&local_28);
  if (4 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator>>(param_1,(signed *)((int)&local_28 + 1));
  }
  QDataStream::operator>>(param_1,(signed *)((int)&local_28 + 2));
  QDataStream::operator>>(param_1,(signed *)((int)&local_28 + 3));
  QDataStream::operator>>(param_1,(signed *)&local_24);
  iVar5 = *(int *)param_2;
  *(signed *)(iVar5 + 0x1a) = local_28._0_1_;
  *(ushort *)(iVar5 + 0x18) = (ushort)local_28._1_1_;
  *(byte *)(iVar5 + 0x1b) = *(byte *)(iVar5 + 0x1b) & 0x80 | local_28._3_1_ & 0x7f;
  iVar4 = *(int *)(param_1 + 0x10);
  *(byte *)(iVar5 + 0x1c) = *(byte *)(iVar5 + 0x1c) & 0xfc | (byte)local_24._0_1_ & 1;
  *(byte *)(iVar5 + 0x1b) =
       *(byte *)(iVar5 + 0x1b) & 0x7f | (byte)((((uint)local_24 & 0xf) >> 3) << 7);
  *(byte *)(iVar5 + 0x38) =
       (byte)local_24._0_1_ & 2 | (byte)(((uint)local_24 & 0x3f) >> 5) |
       (byte)((((uint)local_24 & 0x7f) >> 6) << 2) | (byte)((((uint)local_24 & 7) >> 2) << 3) |
       *(byte *)(iVar5 + 0x38) & 0xf0;
  if (6 < iVar4) {
    *(byte *)(iVar5 + 0x38) = *(byte *)(iVar5 + 0x38) & 0xef | (byte)local_24._0_1_ & 0x10;
  }
  if ((int)local_24 << 0x18 < 0) {
    *(byte *)(iVar5 + 0x1c) = *(byte *)(iVar5 + 0x1c) & 0xfc | 2;
  }
  if (8 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator>>(param_1,(short *)&local_20);
    *(ushort *)(*(int *)param_2 + 0x1c) =
         *(ushort *)(*(int *)param_2 + 0x1c) & 0xc003 | (CONCAT11(uStack_1f,local_20) & 0xfff) << 2;
  }
  if (9 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator>>(param_1,&local_20);
    iVar5 = *(int *)param_2;
    *(byte *)(iVar5 + 0x1e) = *(byte *)(iVar5 + 0x1e) & 0xfe | (byte)local_20 & 1;
    *(byte *)(iVar5 + 0x39) = *(byte *)(iVar5 + 0x39) & 0xfe | (byte)(((byte)local_20 & 3) >> 1);
  }
  if (10 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator>>(param_1,(int *)&local_20);
    *(uint *)(*(int *)param_2 + 0x3c) = CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20));
    QDataStream::operator>>(param_1,(int *)&local_20);
    *(uint *)(*(int *)param_2 + 0x40) = CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20));
  }
  return param_1;
}
