// 功能：只接收八字节同步状态，保存到 +0x176，按变化分别处理自动关机、车型选择、四组骑行状态、绑定状态及服务到期时间。
// 名称：mcucom_rx_synchronization_status
// 地址：0x540f4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_synchronization_status(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::mcucom_rx_synchronization_status(MCUCOMModule *this,int *param_2)

{
  QDebug *pQVar1;
  _func_void_int *p_Var2;
  undefined4 *puVar3;
  int iVar4;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  puVar3 = (undefined4 *)*param_2;
  iVar4 = param_2[1];
  if (iVar4 - (int)puVar3 == 8) {
    // 八字节同步记录从 +0x176 开始，车型选择和骑行类型分别比较后再通知。
    *(undefined4 *)(this + 0x176) = *puVar3;
    *(undefined4 *)(this + 0x17a) = puVar3[1];
    checkUint8AndEmitSignalInt
              ((uchar *)this,0x98,(_func_void_int *)(uint)(byte)this[0x176],
               (char *)MCU_SIGNAL_AUTOMATIC_SHUTDOWN);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x99,(_func_void_int *)(uint)((byte)this[0x177] >> 7),'\b','\0',
               (char *)0x7);
    iVar4 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x99,(_func_void_int *)(((byte)this[0x177] & 0x7f) >> 3),'8',
                       '\0',(char *)0x3);
    if (iVar4 != 0) {
      mcucom_setVehicle_select(this);
    }
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x99,(_func_void_int *)(((byte)this[0x177] & 7) >> 2),0xc4,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x99,(_func_void_int *)(((byte)this[0x177] & 3) >> 1),0x94,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x99,(_func_void_int *)((byte)this[0x177] & 1),0xf4,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x9a,(_func_void_int *)(uint)((byte)this[0x178] >> 7),'$','\0',
               (char *)0x7);
    iVar4 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x9a,(_func_void_int *)(((byte)this[0x178] & 0x7f) >> 5),'\0',
                       '\0',(char *)0x5);
    if (iVar4 != 0) {
      mcucom_rx_ride_info_status_handle(this,1,(DAT_00099b9a & 0x7f) >> 5);
    }
    iVar4 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x9a,(_func_void_int *)(((byte)this[0x178] & 0x1f) >> 3),'\0',
                       '\0',(char *)0x3);
    if (iVar4 != 0) {
      mcucom_rx_ride_info_status_handle(this,2,(DAT_00099b9a & 0x1f) >> 3);
    }
    iVar4 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x9a,(_func_void_int *)((byte)this[0x178] & 7),'\0','\0',
                       (char *)0x0);
    if (iVar4 != 0) {
      mcucom_rx_ride_info_status_handle(this,3,DAT_00099b9a & 7);
    }
    iVar4 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x9b,(_func_void_int *)(uint)((byte)this[0x179] >> 4),'\0','\0'
                       ,(char *)0x4);
    if (iVar4 != 0) {
      mcucom_rx_ride_info_status_handle(this,4,DAT_00099b9b >> 4);
    }
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x9b,(_func_void_int *)(((byte)this[0x179] & 0xf) >> 2),'T','\0',
               (char *)0x2);
    local_3c = MCUCOM_SIGNAL_APP_BONDING_STATUS;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x9b,(_func_void_int *)((byte)this[0x179] & 3),0x84,'\0',(char *)0x0);
    p_Var2 = (_func_void_int *)
             combinByteToInt(this,(uchar)this[0x17a],(uchar)this[0x17b],(uchar)this[0x17c],
                             (uchar)this[0x17d]);
    local_34 = MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP;
    uStack_30 = 0;
    checkInt32AndEmitSignalInt
              ((int *)this,0x99b94,p_Var2,(char *)MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP);
  }
  else {
    local_34 = (code *)0x1;
    uStack_30 = 0x1646;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_rx_synchronization_status(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_synchronization_status");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"stSynStatus");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar4 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,8);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  return;
}
