// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ffurl_read_complete、strerror、av_log、d、large，使用字符串 "Error reading packet header: %d (%s) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000564bc
// 地址：0x564bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000564bc(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  size_t __n;
  uint uVar6;
  undefined4 *puVar7;

  puVar7 = param_1 + 0x83;
  while( true ) {
    while( true ) {
      iVar2 = ffurl_read_complete(*param_1,puVar7,8);
      if (iVar2 != 8) {
        if (iVar2 < 0) {
          pcVar4 = strerror(-iVar2);
          av_log(0,0x10,"Error reading packet header: %d (%s)\n",iVar2,pcVar4);
          return 0xffffffff;
        }
        av_log(0,0x10,"The server closed the connection\n");
        return 0xfffffffe;
      }
      if (param_1[0x84] == -0x4ff40532) break;
      param_1[0x40ed] = param_1[0x83];
      uVar6 = (uint)(ushort)(*(short *)((int)param_1 + 0x212) - 8);
      bVar1 = *(byte *)(param_1 + 0x84);
      param_1[0x40ee] = (uint)*(byte *)((int)param_1 + 0x211);
      if (0xfff8 < uVar6) {
        av_log(0,0x10,"Data length %d is invalid or too large (max=%zu)\n",uVar6,0x10000);
        return 0xbebbb1b7;
      }
      param_1[0x4084] = uVar6;
      param_1[0x4083] = puVar7;
      piVar5 = param_1 + 0x4084;
      uVar3 = ffurl_read_complete(*param_1,puVar7,uVar6);
      if (uVar6 != uVar3) {
        if ((int)uVar3 < 0) {
          pcVar4 = strerror(-uVar3);
          av_log(0,0x10,"Failed to read packet data of size %d: %d (%s)\n",uVar6,uVar3,pcVar4);
          return uVar3;
        }
        av_log(0,0x10,"Failed to read packet data of size %d: %d (%s)\n",uVar6,uVar3,
               "The server closed the connection");
        return 0xfffffffb;
      }
      if (param_1[0x40f0] == (uint)bVar1) {
        if (param_1[0x4087] == 0) {
          uVar6 = av_reallocp(param_1 + 0x4085,param_1[0x4086] + param_1[0x4084]);
          if ((int)uVar6 < 0) {
            param_1[0x4086] = 0;
            return uVar6;
          }
          memcpy((void *)(param_1[0x4085] + param_1[0x4086]),(void *)param_1[0x4083],param_1[0x4084]
                );
          param_1[0x4086] = param_1[0x4086] + param_1[0x4084];
        }
        if (param_1[0x40ee] != 4) {
          return 0x10000;
        }
      }
      else if (param_1[0x40ef] == (uint)bVar1) {
        iVar2 = *piVar5;
        if (iVar2 < (int)param_1[0x4088]) {
          __n = param_1[0x4088] - iVar2;
          memset((void *)(iVar2 + (int)puVar7),0,__n);
          *piVar5 = *piVar5 + __n;
          return 0x10001;
        }
        return 0x10001;
      }
    }
    param_1[0x40ee] = (uint)*(byte *)((int)param_1 + 0x20f);
    uVar6 = ffurl_read_complete(*param_1,param_1 + 0x85,4);
    if (uVar6 != 4) {
      if ((int)uVar6 < 0) {
        pcVar4 = strerror(-uVar6);
        av_log(0,0x10,"Reading command packet length failed: %d (%s)\n",uVar6,pcVar4);
        return uVar6;
      }
      av_log(0,0x10,"Reading command packet length failed: %d (%s)\n",uVar6,
             "The server closed the connection");
      return 0xfffffffb;
    }
    uVar6 = param_1[0x85] + 4;
    if (0xfff4 < uVar6) break;
    uVar3 = ffurl_read_complete(*param_1,param_1 + 0x86,uVar6);
    if (uVar6 != uVar3) {
      if ((int)uVar3 < 0) {
        pcVar4 = strerror(-uVar3);
        av_log(0,0x10,"Reading pkt data (length=%d) failed: %d (%s)\n",uVar6,uVar3,pcVar4);
        return uVar3;
      }
      av_log(0,0x10,"Reading pkt data (length=%d) failed: %d (%s)\n",uVar6,uVar3,
             "The server closed the connection");
      return 0xfffffffb;
    }
    uVar3 = (uint)*(ushort *)(param_1 + 0x8c);
    if ((0x2b < (int)uVar6) && (param_1[0x8d] != 0)) {
      av_log(0,0x10,"Server sent a message with packet type 0x%x and error status code 0x%08x\n",
             uVar3,param_1[0x8d]);
      return 0xffffffea;
    }
    if (uVar3 != 0x1b) {
      if (uVar3 == 0x20) {
        param_1[0x40f0] = *(undefined4 *)((int)param_1 + 0x23b);
      }
      return uVar3;
    }
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 4) = 0xce;
    *(undefined1 *)((int)param_1 + 0x11) = 0xfa;
    *(undefined1 *)((int)param_1 + 0x12) = 0xb;
    *(undefined1 *)((int)param_1 + 0x13) = 0xb0;
    *(undefined1 *)(param_1 + 6) = 0x4d;
    *(undefined1 *)((int)param_1 + 0x19) = 0x4d;
    *(undefined1 *)((int)param_1 + 0x1a) = 0x53;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 0;
    *(undefined1 *)((int)param_1 + 0x1e) = 0;
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)((int)param_1 + 0x1b) = 0x20;
    iVar2 = param_1[0x408c];
    param_1[0x408c] = iVar2 + 1;
    param_1[8] = iVar2;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)((int)param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined1 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0x2b) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    *(undefined1 *)((int)param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0x2f) = 0;
    *(undefined1 *)((int)param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0x33) = 0;
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined1 *)((int)param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0x37) = 0;
    *(undefined1 *)((int)param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0x3b) = 1;
    *(char *)(param_1 + 0xc) = (char)*(ushort *)(param_1 + 0x8c);
    *(undefined1 *)((int)param_1 + 0x32) = 3;
    *(undefined1 *)(param_1 + 0xe) = 0xff;
    *(undefined1 *)((int)param_1 + 0x39) = 0xff;
    param_1[2] = param_1 + 0xf;
    FUN_00056440(param_1);
  }
  av_log(0,0x10,"Incoming packet length %d exceeds bufsize %zu\n",uVar6,0xfff4);
  return 0xbebbb1b7;
}
