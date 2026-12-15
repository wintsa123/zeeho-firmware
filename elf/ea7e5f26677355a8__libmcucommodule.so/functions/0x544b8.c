// 功能：处理弹窗，关联位域提取与信号 MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED、MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE。
// 名称：mcucom_rx_pop_up_handle
// 地址：0x544b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_pop_up_handle(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall MCUCOMModule::mcucom_rx_pop_up_handle(MCUCOMModule *this,int *param_2)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  puVar2 = (undefined4 *)*param_2;
  iVar3 = param_2[1];
  if (iVar3 - (int)puVar2 == 8) {
    *(undefined4 *)(this + 0x9c) = *puVar2;
    *(undefined4 *)(this + 0xa0) = puVar2[1];
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'\\',(_func_void_int *)(uint)((byte)this[0x9c] >> 7),'p','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'\\',(_func_void_int *)(((byte)this[0x9c] & 0x7f) >> 6),0xa0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'\\',(_func_void_int *)(((byte)this[0x9c] & 0x3f) >> 2),0xd0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'\\',(_func_void_int *)(((byte)this[0x9c] & 3) >> 1),'\0','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'\\',(_func_void_int *)((byte)this[0x9c] & 1),'0','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(uint)((byte)this[0x9d] >> 7),'`','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 0x7f) >> 6),0x90,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 0x3f) >> 5),0xc0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 0x1f) >> 4),0xf0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 0xf) >> 3),'T','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 7) >> 2),0x84,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)(((byte)this[0x9d] & 3) >> 1),0xb4,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,']',(_func_void_int *)((byte)this[0x9d] & 1),0xe4,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(uint)((byte)this[0x9e] >> 7),' ','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(((byte)this[0x9e] & 0x7f) >> 6),'P','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(((byte)this[0x9e] & 0x3f) >> 5),0x80,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(((byte)this[0x9e] & 0x1f) >> 4),0xb0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(((byte)this[0x9e] & 0xf) >> 2),0xe0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)(((byte)this[0x9e] & 3) >> 1),'\x10','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'^',(_func_void_int *)((byte)this[0x9e] & 1),'@','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(uint)((byte)this[0x9f] >> 7),'p','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 0x7f) >> 6),0xa0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 0x3f) >> 5),0xd0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 0x1f) >> 4),'\0','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 0xf) >> 3),'0','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 7) >> 2),'`','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)(((byte)this[0x9f] & 3) >> 1),0x90,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'_',(_func_void_int *)((byte)this[0x9f] & 1),0xc0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(uint)((byte)this[0xa0] >> 7),0xf0,'\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 0x7f) >> 6),' ','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 0x3f) >> 5),'P','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 0x1f) >> 4),0x80,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 0xf) >> 3),0xb0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 7) >> 2),0xe0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'`',(_func_void_int *)(((byte)this[0xa0] & 3) >> 1),'\x10','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'a',(_func_void_int *)(((byte)this[0xa1] & 0x3f) >> 3),'@','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'a',(_func_void_int *)(((byte)this[0xa1] & 7) >> 2),'p','\0',
               (char *)0x2);
    local_44 = MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED;
    uStack_40 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'a',(_func_void_int *)(((byte)this[0xa1] & 3) >> 1),0xa0,'\0',
               (char *)0x1);
    local_3c = MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,'a',(_func_void_int *)((byte)this[0xa1] & 1),0xd0,'\0',(char *)0x0);
  }
  else {
    local_3c = (code *)0x1;
    uStack_38 = 0x1674;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_pop_up_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_pop_up_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Pop_Up");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,8);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  return;
}
