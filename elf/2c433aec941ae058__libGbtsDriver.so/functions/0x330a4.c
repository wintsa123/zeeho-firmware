// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000327e8、FUN_00032918、driver_get_log_level、fprintf、driver_CsrPanic，使用字符串 "[GOC-E] bcsp msg too big%s"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000330a4
// 地址：0x330a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000330a4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort local_12 [3];

  do {
    switch(CsrAbcspInstanceData._0_4_) {
    default:
      FUN_000327e8();
      iVar2 = FUN_00032918();
      if (iVar2 == 0) {
        return 0;
      }
      if (0x40e < (ushort)CsrAbcspInstanceData._4_2_) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] bcsp msg too big%s","\n");
        }
        driver_CsrPanic(0,0xb,"bcsp msg too big");
      }
    case (BADTYPE)0x1:
      iVar2 = CsrAbcspTxSlipMsgDelim();
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 1;
        return 1;
      }
      CsrAbcspCrcInit(0x145d7a);
      CsrAbcspInstanceData[0x115a] = 1;
    case (BADTYPE)0x2:
      bVar1 = CsrAbcspInstanceData[0x1155] << 3;
      CsrAbcspInstanceData[0x1156] = 0;
      if (CsrAbcspInstanceData[6] != '\0') {
        bVar1 = bVar1 | CsrAbcspInstanceData[8] ^ 0x80;
      }
      CsrAbcspInstanceData[0x118] = bVar1 | 0x40;
      iVar2 = FUN_00032864();
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 2;
        return 1;
      }
    case (BADTYPE)0x3:
      if (CsrAbcspInstanceData[7] == '\x01') {
        bVar1 = CsrAbcspInstanceData[0x11];
      }
      else {
        bVar1 = *(byte *)(CsrAbcspInstanceData._12_4_ + 0x14);
      }
      uVar3 = (uint)bVar1 | ((ushort)CsrAbcspInstanceData._4_2_ & 0xf) << 4;
      iVar2 = FUN_00032864(uVar3);
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 3;
        return 1;
      }
      CsrAbcspInstanceData[0x118] = (char)uVar3 + CsrAbcspInstanceData[0x118];
    case (BADTYPE)0x4:
      uVar3 = ((ushort)CsrAbcspInstanceData._4_2_ & 0xfff) >> 4;
      iVar2 = FUN_00032864(uVar3);
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 4;
        return 1;
      }
      CsrAbcspInstanceData[0x118] = (char)uVar3 + CsrAbcspInstanceData[0x118];
    case (BADTYPE)0x5:
      iVar2 = FUN_00032864(~CsrAbcspInstanceData[0x118]);
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 5;
        return 1;
      }
    case (BADTYPE)0x6:
      while (iVar2 = FUN_000328c4(local_12), iVar2 != 0) {
        uVar3 = CsrAbcspTxSlipSendBuf(iVar2,local_12[0]);
        FUN_00032890();
        if (uVar3 != local_12[0]) {
          CsrAbcspInstanceData._0_4_ = 6;
          return 1;
        }
      }
      if (CsrAbcspInstanceData._6_2_ == 0) {
        CsrAbcspTxMsgDone(CsrAbcspInstanceData._12_4_ + 4);
      }
      CsrAbcspInstanceData[0x115a] = 0;
      CsrAbcspInstanceData._282_2_ = CsrAbcspCrcReverse(CsrAbcspInstanceData._282_2_);
    case (BADTYPE)0x7:
      iVar2 = FUN_00032864((ushort)CsrAbcspInstanceData._282_2_ >> 8);
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 7;
        iVar2 = driver_get_log_level();
        if (iVar2 < 1) {
          return 1;
        }
        fprintf(stderr,"[GOC-E] slip_one_byte crc1 ret%s","\n");
        return 1;
      }
    case (BADTYPE)0x8:
      iVar2 = FUN_00032864(CsrAbcspInstanceData[0x11a]);
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 8;
        return 1;
      }
    case (BADTYPE)0x9:
      iVar2 = CsrAbcspTxSlipMsgDelim();
      if (iVar2 == 0) {
        CsrAbcspInstanceData._0_4_ = 9;
        return 1;
      }
      CsrAbcspInstanceData._0_4_ = 0;
    }
  } while( true );
}
