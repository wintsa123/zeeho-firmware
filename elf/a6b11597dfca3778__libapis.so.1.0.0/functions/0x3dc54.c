// 功能：CfcpControl：解析 RxCFCPBuf。
// 名称：parseRxCFCPBuf
// 地址：0x3dc54
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::parseRxCFCPBuf(std::vector<unsigned char, std::allocator<unsigned char> >&) */

void __thiscall CfcpControl::parseRxCFCPBuf(CfcpControl *this,vector *param_1)

{
  int iVar1;
  long lVar2;
  QDebug *pQVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  allocator *paVar7;
  short *psVar8;
  int *piVar9;
  allocator *paVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  allocator *paVar14;
  uint *local_58;
  int *local_54;
  uint local_50 [4];
  int *local_40;
  int *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  psVar8 = *(short **)param_1;
  uVar11 = (uint)*psVar8;
  if ((((char *)(uVar11 - 0x44) < "dioControl8AudioTagE7QStringED1Ev") &&
      ((char *)(psVar8[1] + -0x40) < "dioControl8AudioTagE7QStringED1Ev")) && (uVar11 != 0x44)) {
    iVar1 = isTempDebug();
    if (iVar1 != 0) {
      hex_array_printf(this,"parseRxCFCPBuf","msg data dump:",(uchar *)psVar8,uVar11);
    }
    iVar4 = *(int *)(psVar8 + 10);
    iVar13 = *(int *)(psVar8 + 6);
    iVar12 = *(int *)(psVar8 + 8);
    lVar2 = android::elapsedRealtimeNano();
    iVar1 = isTempDebug();
    if (iVar1 != 0) {
      local_40 = (int *)0x1;
      local_3c = (int *)0x99;
      local_38 = "cfcpctrl/cfcpcontrol.cpp";
      local_34 = "void CfcpControl::parseRxCFCPBuf(std::vector<unsigned char>&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"parseRxCFCPBuf");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.timestamp:");
      QTextStream::operator<<(*(QTextStream **)pQVar3,lVar2);
      QDebug::maybeSpace(pQVar3);
      QDebug::~QDebug((QDebug *)&local_58);
      local_40 = (int *)0x1;
      local_3c = (int *)0x9a;
      local_38 = "cfcpctrl/cfcpcontrol.cpp";
      local_34 = "void CfcpControl::parseRxCFCPBuf(std::vector<unsigned char>&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"parseRxCFCPBuf");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.areaId:");
      hex(*(QTextStream **)pQVar3);
      QDebug::operator<<(pQVar3,iVar13);
      QDebug::~QDebug((QDebug *)&local_58);
      local_40 = (int *)0x1;
      local_3c = (int *)0x9b;
      local_38 = "cfcpctrl/cfcpcontrol.cpp";
      local_34 = "void CfcpControl::parseRxCFCPBuf(std::vector<unsigned char>&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"parseRxCFCPBuf");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.prop ID:");
      hex(*(QTextStream **)pQVar3);
      QDebug::operator<<(pQVar3,iVar12);
      QDebug::~QDebug((QDebug *)&local_58);
      local_40 = (int *)0x1;
      local_3c = (int *)0x9c;
      local_38 = "cfcpctrl/cfcpcontrol.cpp";
      local_34 = "void CfcpControl::parseRxCFCPBuf(std::vector<unsigned char>&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"func:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"parseRxCFCPBuf");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"value.status:");
      hex(*(QTextStream **)pQVar3);
      QDebug::operator<<(pQVar3,iVar4);
      QDebug::~QDebug((QDebug *)&local_58);
    }
    uVar11 = *(uint *)(psVar8 + 0xc);
    if ("2AudioControl8AudioTagE7QStringED1Ev" < (char *)(uVar11 - 1)) {
      paVar14 = *(allocator **)(psVar8 + 0x18);
      if ((allocator *)0x1ffba < paVar14 + -1) {
        uVar11 = *(uint *)(psVar8 + 0x1c);
        if ((char *)(uVar11 - 1) < "AudioControl8AudioTagE7QStringED1Ev") {
          psVar8 = psVar8 + 0x22;
          local_58 = local_50;
          *(undefined1 *)((int)psVar8 + uVar11) = 0;
          local_40 = (int *)uVar11;
          if (0xf < uVar11) {
            local_58 = (uint *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
            local_50[0] = (uint)local_40;
          }
          std::__cxx11::string::_S_copy_chars
                    ((char *)local_58,(char *)psVar8,(char *)((int)psVar8 + uVar11));
          local_54 = local_40;
          *(undefined1 *)((int)local_58 + (int)local_40) = 0;
          std::__cxx11::string::string((string *)&local_40,(string *)&local_58);
          sendStringVehiclePropValue(this,iVar12,iVar13,uVar11,(string *)&local_40);
          std::__cxx11::string::_M_dispose();
          std::__cxx11::string::_M_dispose();
        }
      }
      else {
        paVar10 = (allocator *)((int)psVar8 + 0x43);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)&local_58,paVar14);
        paVar7 = (allocator *)0x0;
        do {
          paVar10 = paVar10 + 1;
          paVar7[(int)local_58] = *paVar10;
          paVar7 = paVar7 + 1;
        } while (paVar14 != paVar7);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_40,
                   (vector *)&local_58);
        sendBytesVehiclePropValue
                  (this,iVar12,iVar13,paVar14,
                   (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
      }
    }
    else {
      local_58 = (uint *)0x0;
      local_54 = (int *)0x0;
      local_50[0] = 0;
      std::_Vector_base<int,std::allocator<int>>::_M_create_storage
                ((_Vector_base<int,std::allocator<int>> *)&local_58,uVar11);
      local_54 = (int *)(local_58 + uVar11);
      puVar5 = local_58;
      do {
        piVar9 = (int *)(puVar5 + 1);
        *puVar5 = 0;
        puVar5 = (uint *)piVar9;
      } while (local_54 != piVar9);
      piVar9 = (int *)(psVar8 + 0x20);
      puVar5 = local_58;
      do {
        piVar9 = piVar9 + 1;
        piVar6 = (int *)(puVar5 + 1);
        *puVar5 = *piVar9;
        puVar5 = (uint *)piVar6;
      } while (local_54 != piVar6);
      if (uVar11 == 1) {
        sendIntVehiclePropValue(this,iVar12,iVar13,*local_58);
      }
      else {
        local_40 = (int *)0x0;
        local_3c = (int *)0x0;
        local_38 = (char *)0x0;
        std::_Vector_base<int,std::allocator<int>>::_M_create_storage
                  ((_Vector_base<int,std::allocator<int>> *)&local_40,(int)(uVar11 << 2) >> 2);
        local_3c = std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                             ((int *)local_58,local_54,local_40);
        sendIntVectorVehiclePropValue
                  (this,iVar12,iVar13,uVar11,(_Vector_base<int,std::allocator<int>> *)&local_40);
        std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                  ((_Vector_base<int,std::allocator<int>> *)&local_40);
      }
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)&local_58);
    }
  }
  return;
}
