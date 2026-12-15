// 功能：实现 exec：处理相关业务逻辑；调用 QRegion::exec、FUN_41ad6a76、QDataStream::QDataStream、QDataStream::setByteOrder、QRegion，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：exec
// 地址：0x41b9f85e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::exec(QByteArray const&, int, QDataStream::ByteOrder) */

void __thiscall QRegion::exec(QRegion *this,undefined4 *param_1,int param_2,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  QRegion *local_74;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  QRegion aQStack_58 [4];
  undefined4 *local_54;
  undefined4 *local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  QDataStream aQStack_40 [16];
  int local_30;

  local_6c = *param_1;
  FUN_41ad6a76();
  QDataStream::QDataStream(aQStack_40,&local_6c,1);
  if (param_2 != 0) {
    local_30 = param_2;
  }
  QDataStream::setByteOrder(aQStack_40,param_4);
  QRegion((QRegion *)&local_68);
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar2 = QDataStream::atEnd();
            if (iVar2 != 0) {
              operator=(this,(QRegion *)&local_68);
              ~QRegion((QRegion *)&local_68);
              QDataStream::~QDataStream(aQStack_40);
              FUN_41adc2cc(&local_6c);
              return;
            }
            if (local_30 == 1) {
              QDataStream::operator>>(aQStack_40,(int *)&local_50);
              local_64 = local_50;
            }
            else {
              QDataStream::operator>>(aQStack_40,(int *)&local_64);
            }
            if (1 < (int)local_64 - 1U) break;
            local_50 = (undefined4 *)0x0;
            iStack_4c = 0;
            uStack_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            ::operator>>(aQStack_40,(QRect *)&local_50);
            QRegion((QRegion *)&local_54,(QRect *)&local_50,local_64 != (undefined4 *)0x1);
            puVar1 = local_54;
            local_54 = local_68;
            local_68 = puVar1;
            ~QRegion((QRegion *)&local_54);
          }
          if (1 < (int)local_64 - 3U) break;
          local_54 = &QArrayData::shared_null;
          ::operator>>(aQStack_40,(QPolygon *)&local_54);
          QRegion((QRegion *)&local_50,(QPolygon *)&local_54,local_64 == (undefined4 *)0x4);
          puVar1 = local_50;
          local_50 = local_68;
          local_68 = puVar1;
          ~QRegion((QRegion *)&local_50);
          FUN_41aee186((QPolygon *)&local_54);
        }
        if (local_64 != (undefined4 *)0x5) break;
        local_50 = (undefined4 *)0x0;
        iStack_4c = 0;
        ::operator>>(aQStack_40,(QPoint *)&local_50);
        translate((QRegion *)&local_68,(int)local_50,iStack_4c);
      }
      if ((int)local_64 - 6U < 4) break;
      if (local_64 == (undefined4 *)0xa) {
        QDataStream::operator>>(aQStack_40,(int *)&local_5c);
        local_50 = (undefined4 *)0x0;
        iStack_4c = 0;
        uStack_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        for (iVar2 = 0; iVar2 < (int)local_5c; iVar2 = iVar2 + 1) {
          ::operator>>(aQStack_40,(QRect *)&local_50);
          QRegion(aQStack_58,(QRect *)&local_50,0);
          united((QRegion *)&local_54);
          puVar1 = local_54;
          local_54 = local_68;
          local_68 = puVar1;
          ~QRegion((QRegion *)&local_54);
          ~QRegion(aQStack_58);
        }
      }
    }
    local_60 = &QArrayData::shared_null;
    local_5c = &QArrayData::shared_null;
    QRegion(aQStack_58);
    QRegion((QRegion *)&local_54);
    ::operator>>(aQStack_40,(QByteArray *)&local_60);
    exec(aQStack_58,(QByteArray *)&local_60,0);
    ::operator>>(aQStack_40,(QByteArray *)&local_5c);
    exec((QRegion *)&local_54,(QByteArray *)&local_5c,0);
    switch(local_64) {
    case (undefined4 *)0x6:
      united((QRegion *)&local_50);
      break;
    case (undefined4 *)0x7:
      intersected((QRegion *)&local_50);
      break;
    case (undefined4 *)0x8:
      subtracted((QRegion *)&local_50);
      break;
    case (undefined4 *)0x9:
      xored((QRegion *)&local_50);
      break;
    default:
      goto switchD_41b9f9c0_default;
    }
    puVar1 = local_50;
    local_74 = (QRegion *)&local_50;
    local_50 = local_68;
    local_68 = puVar1;
    ~QRegion(local_74);
switchD_41b9f9c0_default:
    ~QRegion((QRegion *)&local_54);
    ~QRegion(aQStack_58);
    FUN_41adc2cc((QByteArray *)&local_5c);
    FUN_41adc2cc((QByteArray *)&local_60);
  } while( true );
}
