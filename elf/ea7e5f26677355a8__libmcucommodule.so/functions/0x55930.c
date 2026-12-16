// 功能：复用天气文本、网络信息与骑行记录的接收入口。检查向量长度和标记后按类别分流，天气分片累积后通知，骑行分片交给 0x54cdc。
// 名称：mcucom_rx_weather_text_wifi_info
// 地址：0x55930
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_weather_text_wifi_info
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  char cVar1;
  uchar uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  QDebug *pQVar7;
  byte *pbVar8;
  char *pcVar9;
  uchar *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  uint uVar13;
  RefCount *pRVar14;
  RefCount **ppRVar15;
  int iVar16;
  RefCount *pRVar17;
  uint __n;
  uint uVar18;
  byte *local_163c;
  uchar auStack_1624 [4];
  RefCount *pRStack_1620;
  undefined4 *puStack_161c;
  int iStack_1618;
  RefCount *pRStack_1614;
  undefined4 uStack_1610;
  RefCount *local_160c;
  undefined4 local_1608;
  char *local_1604;
  char *local_1600;
  char *local_15fc;
  byte local_15f8;
  char local_15f7;
  byte local_15f6;
  ushort local_15f4;
  byte local_15f2;
  byte local_15f1;
  byte abStack_15f0 [1024];
  RefCount *local_11f0;
  undefined4 local_11ec;
  char *local_11e8;
  char *local_11e4;
  char *local_11e0;
  uint local_10b4;
  uint local_10b0;
  byte local_10ac;
  ushort local_10aa;
  uint local_10a8;
  ushort local_10a4;
  ushort local_10a2;
  ushort local_10a0;
  uint local_f70;
  uint local_f6c;
  byte local_f68;
  ushort local_f66;
  uint local_f64;
  ushort local_f60;
  ushort local_f5e;
  ushort local_f5c;

  memset(&local_15f8,0,0x408);
  iVar16 = *(int *)(param_2 + 4) - *(int *)param_2;
  auStack_1624[0] = '8';
  auStack_1624[1] = '\x01';
  if (199 < iVar16 - 8U) {
    return;
  }
  local_11ec = 0x1731;
  local_11e8 = "mcucommodule.cpp";
  local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
  local_11e0 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"mcucom_rx_weather_text_wifi_info size");
  QDebug::operator<<(pQVar7,iVar16);
  QDebug::~QDebug((QDebug *)&local_160c);
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  if (iVar16 <= (int)(uint)*pbVar8) {
    return;
  }
  local_11ec = 0x1734;
  local_11e8 = "mcucommodule.cpp";
  local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
  local_11e0 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"rxbytesize > v_byte.at(0)");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,iVar16);
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  QDebug::operator<<(pQVar7,(uint)*pbVar8);
  QDebug::~QDebug((QDebug *)&local_160c);
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  bVar4 = *pbVar8;
  __n = (uint)bVar4;
  local_15f8 = bVar4;
  pcVar9 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  cVar1 = *pcVar9;
  local_15f7 = cVar1;
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
  bVar5 = *pbVar8;
  uVar18 = (uint)bVar5;
  local_15f6 = bVar5;
  puVar10 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
  uVar2 = *puVar10;
  puVar10 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
  uVar6 = combinByteToUint16(this,uVar2,*puVar10);
  local_15f4 = uVar6;
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  bVar3 = *pbVar8;
  pRVar17 = (RefCount *)(uint)bVar3;
  local_15f2 = bVar3;
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  local_15f1 = *pbVar8;
  pRVar14 = (RefCount *)(uint)local_15f1;
  pbVar8 = abStack_15f0;
  for (uVar13 = 7; (int)uVar13 <= (int)__n; uVar13 = uVar13 + 1) {
    pbVar11 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar13);
    *pbVar8 = *pbVar11;
    pbVar8 = pbVar8 + 1;
  }
  if (cVar1 != 'x') {
    return;
  }
  local_11f0 = (RefCount *)0x1;
  local_11ec = 0x1746;
  local_11e8 = "mcucommodule.cpp";
  local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
  local_11e0 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"weather_text_wifi_info.datatype");
  QDebug::operator<<(pQVar7,uVar18);
  QDebug::~QDebug((QDebug *)&local_160c);
  if (uVar18 == 1) {
    local_11ec = 0x1748;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"weather_text_wifi_info.totaldatalen");
    QDebug::operator<<(pQVar7,uVar6);
    QDebug::~QDebug((QDebug *)&local_160c);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0009995c << 0x1f)) && (iVar16 = __cxa_guard_acquire(), iVar16 != 0)) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99ba0,(allocator *)0x400);
      __cxa_guard_release(&DAT_0009995c);
      __aeabi_atexit(&DAT_00099ba0,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                     ,&DAT_0009983c);
    }
    iVar16 = 0;
    local_163c = abStack_15f0;
    do {
      if ((int)(local_15f8 - 6) <= iVar16) {
LAB_00055d0a:
        local_11f0 = (RefCount *)0x1;
        local_11ec = 0x175b;
        local_11e8 = "mcucommodule.cpp";
        local_11e4 =
        "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
        local_11e0 = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7," weather_text_wifi_info.currentbuf datalen: ")
        ;
        QDebug::operator<<(pQVar7,g_iCurrentBuf_Offset);
        QDebug::~QDebug((QDebug *)&local_160c);
        local_11f0 = (RefCount *)(uint)local_15f1;
        if (local_11f0 == (RefCount *)0x2) {
          local_11f0 = (RefCount *)0x1;
          local_11ec = 0x175e;
          local_11e8 = "mcucommodule.cpp";
          local_11e4 =
          "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
          local_11e0 = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
          pQVar7 = (QDebug *)
                   QDebug::operator<<(pQVar7,"weather_text_wifi_info.transferstate TRANSFER_FINISH")
          ;
          QDebug::operator<<(pQVar7,2);
          QDebug::~QDebug((QDebug *)&local_160c);
          local_11f0 = (RefCount *)0x1;
          local_11ec = 0x175f;
          local_11e8 = "mcucommodule.cpp";
          local_11e4 =
          "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
          local_11e0 = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
          pQVar7 = (QDebug *)
                   QDebug::operator<<(pQVar7," weather_text_wifi_info.currentbuf datalen: ");
          QDebug::operator<<(pQVar7,g_iCurrentBuf_Offset);
          QDebug::~QDebug((QDebug *)&local_160c);
          iVar16 = g_iCurrentBuf_Offset;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_11f0,
                     (vector *)&DAT_00099ba0);
          MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO
                    (this,local_15f6,iVar16,
                     (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_11f0);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_11f0);
          g_iCurrentBuf_Offset = 0;
          return;
        }
        if (local_11f0 == (RefCount *)0x1) {
          local_11ec = 0x1766;
          local_11e8 = "mcucommodule.cpp";
          local_11e4 =
          "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
          local_11e0 = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
          pQVar7 = (QDebug *)
                   QDebug::operator<<(pQVar7,"weather_text_wifi_info.transferstate TRANSFER_RUNNING"
                                     );
          QDebug::operator<<(pQVar7,1);
          QDebug::~QDebug((QDebug *)&local_160c);
          send_weather_info(this,auStack_1624,2);
          return;
        }
        return;
      }
      pbVar8 = DAT_00099ba0 + g_iCurrentBuf_Offset;
      g_iCurrentBuf_Offset = g_iCurrentBuf_Offset + 1;
      *pbVar8 = *local_163c;
      local_11f0 = (RefCount *)0x1;
      if (g_iCurrentBuf_Offset == 0) {
        local_11ec = 0x1753;
        local_11e8 = "mcucommodule.cpp";
        local_11e4 =
        "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
        local_11e0 = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"data: ");
        QDebug::operator<<(pQVar7,(uint)*DAT_00099ba0);
      }
      else {
        local_11ec = 0x1754;
        local_11e8 = "mcucommodule.cpp";
        local_11e4 =
        "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
        local_11e0 = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"data: ");
        QDebug::operator<<(pQVar7,(uint)DAT_00099ba0[g_iCurrentBuf_Offset + -1]);
      }
      QDebug::~QDebug((QDebug *)&local_160c);
      if (599 < g_iCurrentBuf_Offset) {
        local_15f1 = 2;
        goto LAB_00055d0a;
      }
      iVar16 = iVar16 + 1;
      local_163c = local_163c + 1;
    } while( true );
  }
  if (uVar18 == 2) {
    QString::QString((QString *)&pRStack_1620,"");
    puStack_161c = &QArrayData::shared_null;
    QByteArray::resize((int)&puStack_161c);
    QByteArray::detach((QByteArray *)&puStack_161c);
    memcpy((void *)((int)puStack_161c + puStack_161c[3]),abStack_15f0,__n);
    QString::fromUtf8((QString *)&local_11f0,(QByteArray *)&puStack_161c);
    pRStack_1620 = local_11f0;
    QString::~QString((QString *)&local_11f0);
    local_11ec = 0x1771;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"ssidPsk");
    QDebug::operator<<(pQVar7,(QString *)&pRStack_1620);
    QDebug::~QDebug((QDebug *)&local_160c);
    QString::QString((QString *)&local_11f0,",");
    QString::split((QList<QString> *)&iStack_1618,(QString *)&pRStack_1620,(QString *)&local_11f0,0,
                   1);
    QString::~QString((QString *)&local_11f0);
    if (*(int *)(iStack_1618 + 0xc) - *(int *)(iStack_1618 + 8) == 2) {
      puVar12 = (undefined4 *)QList<QString>::operator[]((int)&iStack_1618);
      pRStack_1614 = (RefCount *)*puVar12;
      QtPrivate::RefCount::ref(pRStack_1614);
      puVar12 = (undefined4 *)QList<QString>::operator[]((int)&iStack_1618);
      uStack_1610 = (RefCount *)*puVar12;
      QtPrivate::RefCount::ref(uStack_1610);
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x1776;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"ssid");
      QDebug::operator<<(pQVar7,(QString *)&pRStack_1614);
      QDebug::~QDebug((QDebug *)&local_160c);
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x1777;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"psk");
      QDebug::operator<<(pQVar7,(QString *)&uStack_1610);
      QDebug::~QDebug((QDebug *)&local_160c);
      local_160c = pRStack_1614;
      QtPrivate::RefCount::ref(pRStack_1614);
      local_11f0 = uStack_1610;
      QtPrivate::RefCount::ref(uStack_1610);
      iVar16 = connect_to_wifi(this,(QDebug *)&local_160c,(QString *)&local_11f0);
      QString::~QString((QString *)&local_11f0);
      QString::~QString((QString *)&local_160c);
      if (iVar16 != 0) {
        local_11f0 = (RefCount *)0x1;
        local_11ec = 0x177b;
        local_11e8 = "mcucommodule.cpp";
        local_11e4 =
        "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
        local_11e0 = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x177b);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"connect_to_wifi failue");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(QString *)&pRStack_1614);
        QDebug::operator<<(pQVar7,(QString *)&uStack_1610);
        QDebug::~QDebug((QDebug *)&local_160c);
      }
      QString::~QString((QString *)&uStack_1610);
      QString::~QString((QString *)&pRStack_1614);
    }
    else {
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x177e;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x177e);
      QDebug::operator<<(pQVar7,"ssid and psk not a effective format,check , !!!");
      QDebug::~QDebug((QDebug *)&local_160c);
    }
    QList<QString>::~QList((QList<QString> *)&iStack_1618);
    QByteArray::~QByteArray((QByteArray *)&puStack_161c);
    QString::~QString((QString *)&pRStack_1620);
    return;
  }
  if (2 < uVar18 - 3) {
    return;
  }
  local_11f0 = (RefCount *)0x1;
  local_11ec = 0x1788;
  local_11e8 = "mcucommodule.cpp";
  local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
  local_11e0 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"weather_text_wifi_info.datatype");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,uVar18);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"weather_text_wifi_info.transferstate");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(int)pRVar14);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"weather_text_wifi_info.currentseq");
  QDebug::operator<<(pQVar7,(int)pRVar17);
  QDebug::~QDebug((QDebug *)&local_160c);
  if (uVar18 == 4) {
    if (pRVar17 == (RefCount *)0x1) {
      local_11ec = 0x179b;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      local_11f0 = pRVar17;
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      QDebug::operator<<(pQVar7,"TYPE_PRE_RIDE_INFO first seq");
      QDebug::~QDebug((QDebug *)&local_160c);
      *(undefined2 *)(this + 0x276) = 0;
    }
    if (0x206 < *(ushort *)(this + 0x276) + __n) {
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x17a0;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x17a0);
      QDebug::operator<<(pQVar7,"pre_ride_info_buffer_offset overflow");
      goto LAB_00056a5e;
    }
    memcpy(&DAT_00099bac + *(ushort *)(this + 0x276),abStack_15f0,__n - 6);
    local_11f0 = (RefCount *)0x1;
    local_11ec = 0x17a6;
    *(ushort *)(this + 0x276) = (ushort)bVar4 + *(short *)(this + 0x276) + -6;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"pre_ride_info_buffer_offset");
    QDebug::operator<<(pQVar7,*(ushort *)(this + 0x276));
  }
  else if (uVar18 == 5) {
    if (pRVar17 == (RefCount *)0x1) {
      local_11ec = 0x17aa;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      local_11f0 = pRVar17;
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      QDebug::operator<<(pQVar7,"TYPE_RECENT_12MONTH_RIDE_INFO first seq");
      QDebug::~QDebug((QDebug *)&local_160c);
      *(undefined2 *)(this + 0x278) = 0;
    }
    if (0x206 < *(ushort *)(this + 0x278) + __n) {
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x17af;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x17af);
      QDebug::operator<<(pQVar7,"recent_12month_ride_info_buffer_offset overflow");
      goto LAB_00056a5e;
    }
    memcpy(&DAT_00099dac + *(ushort *)(this + 0x278),abStack_15f0,__n - 6);
    local_11f0 = (RefCount *)0x1;
    local_11ec = 0x17b5;
    *(ushort *)(this + 0x278) = (ushort)bVar4 + *(short *)(this + 0x278) + -6;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"recent_12month_ride_info_buffer_offset");
    QDebug::operator<<(pQVar7,*(ushort *)(this + 0x278));
  }
  else {
    if (pRVar17 == (RefCount *)0x1) {
      local_11ec = 0x178e;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      local_11f0 = pRVar17;
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      QDebug::operator<<(pQVar7,"TYPE_CURRENT_RIDE_INFO first seq");
      QDebug::~QDebug((QDebug *)&local_160c);
      *(undefined2 *)(this + 0x274) = 0;
    }
    if (0x206 < *(ushort *)(this + 0x274) + __n) {
      local_11f0 = (RefCount *)0x1;
      local_11ec = 0x1792;
      local_11e8 = "mcucommodule.cpp";
      local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_11e0 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x1792);
      QDebug::operator<<(pQVar7,"current_ride_info_buffer_offset overflow");
      goto LAB_00056a5e;
    }
    memcpy(&DAT_00099fac + *(ushort *)(this + 0x274),abStack_15f0,__n - 6);
    local_11f0 = (RefCount *)0x1;
    local_11ec = 0x1797;
    *(ushort *)(this + 0x274) = (ushort)bVar4 + *(short *)(this + 0x274) + -6;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"current_ride_info_buffer_offset");
    QDebug::operator<<(pQVar7,*(ushort *)(this + 0x274));
  }
  QDebug::~QDebug((QDebug *)&local_160c);
  if (pRVar14 == (RefCount *)0x1) {
    uStack_1610 = (RefCount *)CONCAT31(CONCAT21(uStack_1610._2_2_,bVar5),0x38);
    send_ride_info_record_req(this,(uchar *)&uStack_1610,2);
    local_11ec = 0x17bd;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    local_11f0 = pRVar14;
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"send_ride_info_record_req type");
    QDebug::operator<<(pQVar7,uVar18);
  }
  else {
    if (pRVar14 != (RefCount *)0x2) {
      return;
    }
    local_11f0 = (RefCount *)0x1;
    local_11ec = 0x17bf;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"MCU_SIGNAL_RIDE_INFO_RECORD ");
    QDebug::operator<<(pQVar7,2);
    QDebug::~QDebug((QDebug *)&local_160c);
    if (uVar18 == 3) {
      uVar6 = *(ushort *)(this + 0x274);
      puVar10 = &DAT_00099fac;
    }
    else if (uVar18 == 4) {
      uVar6 = *(ushort *)(this + 0x276);
      puVar10 = &DAT_00099bac;
    }
    else {
      uVar6 = *(ushort *)(this + 0x278);
      puVar10 = &DAT_00099dac;
    }
    iVar16 = mcucom_rx_ride_info_update(this,bVar5,bVar3,'\x02',puVar10,uVar6);
    if (-1 < iVar16) {
      mcucom_get_ride_info_record();
      local_160c = (RefCount *)0x1;
      local_1608 = 0x17d4;
      local_1604 = "mcucommodule.cpp";
      local_1600 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_15fc = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_1610,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"current_ride_info");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10b4);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10b0);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)local_10ac);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10aa);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10a8);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10a4);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_10a2);
      QDebug::operator<<(pQVar7,local_10a0);
      QDebug::~QDebug((QDebug *)&uStack_1610);
      local_160c = (RefCount *)0x1;
      local_1608 = 0x17d5;
      local_1604 = "mcucommodule.cpp";
      local_1600 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)"
      ;
      local_15fc = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_1610,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"pre_ride_info");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f70);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f6c);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)local_f68);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f66);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f64);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f60);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,local_f5e);
      QDebug::operator<<(pQVar7,local_f5c);
      QDebug::~QDebug((QDebug *)&uStack_1610);
      ppRVar15 = &local_11f0;
      iVar16 = 0;
      do {
        local_160c = (RefCount *)0x1;
        local_1608 = 0x17d7;
        local_1604 = "mcucommodule.cpp";
        local_1600 =
        "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
        local_15fc = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_1610,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"recent_12month_ride_info[");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,iVar16);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)*(byte *)(ppRVar15 + 0xf3));
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,*(ushort *)((int)ppRVar15 + 0x3ce));
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)ppRVar15[0xf4]);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,*(ushort *)(ppRVar15 + 0xf5));
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,*(ushort *)((int)ppRVar15 + 0x3d6));
        QDebug::operator<<(pQVar7,*(ushort *)(ppRVar15 + 0xf6));
        iVar16 = iVar16 + 1;
        QDebug::~QDebug((QDebug *)&uStack_1610);
        ppRVar15 = ppRVar15 + 0x51;
      } while (iVar16 != 0xc);
      if (uVar18 == 3) {
        this[0x27a] = (MCUCOMModule)0xcf;
      }
      else if (uVar18 == 4) {
        this[0x27b] = (MCUCOMModule)0xcf;
      }
      else {
        this[0x27c] = (MCUCOMModule)0xcf;
      }
      MCU_SIGNAL_RIDE_INFO_RECORD(this,uVar18,2);
      return;
    }
    local_11f0 = (RefCount *)0x1;
    local_11ec = 0x17cf;
    local_11e8 = "mcucommodule.cpp";
    local_11e4 = "void MCUCOMModule::mcucom_rx_weather_text_wifi_info(std::vector<unsigned char>)";
    local_11e0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_160c,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"mcucom_rx_ride_info_update error , ret");
    QDebug::operator<<(pQVar7,iVar16);
  }
LAB_00056a5e:
  QDebug::~QDebug((QDebug *)&local_160c);
  return;
}
