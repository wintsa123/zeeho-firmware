// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QFlags、QDebug::maybeSpace、QByteArray::number、QByteArray::~QByteArray，使用字符串 "QFlags("，根据条件分支处理，包含循环遍历。
// 名称：operator<<
// 地址：0x17ce8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QMediaPlayer::Flag> const&) */

int * operator<<(int *param_1,QDebug *param_2,uint *param_3)

{
  undefined1 uVar1;
  bool bVar2;
  QTextStream *this;
  QDebug *this_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_2c [2];

  uVar6 = 0;
  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,"QFlags(");
  bVar2 = false;
  do {
    uVar7 = 1 << (uVar6 & 0xff);
    if (((uVar7 & ~*param_3) == 0) && ((uVar7 != 0 || (*param_3 == 0)))) {
      if (bVar2) {
        this = *(QTextStream **)param_2;
        this[0x14] = (QTextStream)0x0;
        QTextStream::operator<<(this,'|');
        QDebug::maybeSpace(param_2);
      }
      *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
      this_00 = (QDebug *)QDebug::operator<<(param_2,"0x");
      QByteArray::number((int)local_2c,uVar7);
      QDebug::operator<<(this_00,(char *)(*(int *)(local_2c[0] + 0xc) + local_2c[0]));
      QByteArray::~QByteArray((QByteArray *)local_2c);
      bVar2 = true;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x20);
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  piVar3 = (int *)QDebug::maybeSpace(param_2);
  iVar5 = *piVar3;
  iVar4 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar4 + 1;
  return param_1;
}
