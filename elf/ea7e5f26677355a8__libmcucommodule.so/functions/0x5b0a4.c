// 功能：处理指示灯与弹窗，关联位域提取与信号 MCUCOM_SIGNAL_SHOW_ACC_DEST_SPEED、MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP、MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP。
// 名称：mcucom_rx_pilotlight_and_pop_handle
// 地址：0x5b0a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_pilotlight_and_pop_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_pilotlight_and_pop_handle(MCUCOMModule *this,undefined4 *param_2)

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
  if (iVar3 - (int)puVar2 == 7) {
    *(undefined4 *)(this + 0x1fc) = *puVar2;
    *(undefined2 *)(this + 0x200) = *(undefined2 *)(puVar2 + 1);
    this[0x202] = *(MCUCOMModule *)((int)puVar2 + 6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,200,(_func_void_int *)(uint)((byte)this[0x1fc] >> 6),0xf4,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,200,(_func_void_int *)(((byte)this[0x1fc] & 0x3f) >> 4),'$','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,200,(_func_void_int *)(((byte)this[0x1fc] & 0xf) >> 2),'T','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,200,(_func_void_int *)((byte)this[0x1fc] & 3),0x84,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xc9,(_func_void_int *)(uint)((byte)this[0x1fd] >> 6),0xb4,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xc9,(_func_void_int *)(((byte)this[0x1fd] & 0x3f) >> 4),0xe4,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xc9,(_func_void_int *)((byte)this[0x1fd] & 0xf),'\x14','\0',
               (char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xca,(_func_void_int *)(uint)((byte)this[0x1fe] >> 6),'D','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xca,(_func_void_int *)(((byte)this[0x1fe] & 0x3f) >> 4),'t','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xca,(_func_void_int *)(((byte)this[0x1fe] & 0xf) >> 2),0xa4,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalInt
              ((uchar *)this,0xcb,(_func_void_int *)(uint)(byte)this[0x1ff],
               (char *)MCUCOM_SIGNAL_SHOW_ACC_DEST_SPEED);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcc,(_func_void_int *)(uint)((byte)this[0x200] >> 4),'(','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcc,(_func_void_int *)(((byte)this[0x200] & 0xf) >> 2),'X','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcc,(_func_void_int *)((byte)this[0x200] & 3),0x88,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcd,(_func_void_int *)(uint)((byte)this[0x201] >> 6),0xb8,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcd,(_func_void_int *)(((byte)this[0x201] & 0x3f) >> 4),0xe8,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcd,(_func_void_int *)(((byte)this[0x201] & 0xf) >> 2),'\x18','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xcd,(_func_void_int *)((byte)this[0x201] & 3),'H','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xce,(_func_void_int *)(uint)((byte)this[0x202] >> 6),'x','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xce,(_func_void_int *)(((byte)this[0x202] & 0x3f) >> 4),0xa8,'\0',
               (char *)0x4);
    local_44 = MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP;
    uStack_40 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xce,(_func_void_int *)(((byte)this[0x202] & 0xf) >> 2),0xd8,'\0',
               (char *)0x2);
    local_3c = MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xce,(_func_void_int *)((byte)this[0x202] & 3),'\b','\0',(char *)0x0);
  }
  else {
    local_3c = (code *)0x1;
    uStack_38 = 0x1af9;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_pilotlight_and_pop_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_pilotlight_and_pop_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PILOTLIGHT_AND_POP_t");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,7);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  return;
}
