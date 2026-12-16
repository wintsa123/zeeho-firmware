// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、FUN_00070240、ffurl_open、FUN_0002d894、av_log，使用字符串 "Received too short packet "，并访问全局量 LAB_0008e668，根据条件分支处理。
// 名称：FUN_0008e4b4
// 地址：0x8e4b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008e4b4(int param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  char *param5;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int iStack_28fc;
  int local_28f8 [2];
  sockaddr asStack_28f0 [8];
  undefined1 auStack_2870 [136];
  char acStack_27e8 [500];
  char acStack_25f4 [500];
  undefined1 auStack_2400 [8];
  int local_23f8;
  byte local_2028;
  byte local_2027;

  local_28f8[0] = 0;
  memset(auStack_2400,0,0x3d8);
  iVar5 = *(int *)(param_1 + 0xc);
  local_28f8[1] = 0x80;
  iVar1 = FUN_00070240();
  if (iVar1 == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = ffurl_open(local_28f8,param_1 + 0x20,1,param_1 + 0x488,0);
    if (iVar1 == 0) {
      do {
        while( true ) {
          while( true ) {
            do {
              iVar1 = FUN_0002d894(local_28f8[0],&local_2028,0x2000);
            } while (iVar1 == -0xb);
            if (iVar1 < 0) goto LAB_0008e668;
            if (0xb < iVar1) break;
            av_log(param_1,0x18,"Received too short packet\n");
          }
          if ((local_2028 & 0xc0) == 0x80) break;
          av_log(param_1,0x18,"Unsupported RTP version packet received\n");
        }
        uVar4 = (uint)local_2027;
        uVar7 = uVar4 + 0x40 & 0xff;
        uVar6 = uVar4 + 0x38 & 0xff;
        bVar9 = 9 < uVar6;
        bVar8 = uVar6 == 10;
        if (10 < uVar6) {
          bVar9 = 2 < uVar7;
          bVar8 = uVar7 == 3;
        }
      } while (!bVar9 || bVar8);
      uVar4 = uVar4 & 0x7f;
      iVar2 = FUN_0002d71c(local_28f8[0]);
      getsockname(iVar2,asStack_28f0,(socklen_t *)(local_28f8 + 1));
      ffurl_close(local_28f8[0]);
      local_28f8[0] = 0;
      iVar2 = FUN_00085684(auStack_2400,uVar4);
      if (iVar2 == 0) {
        if (local_23f8 != 2) {
          av_log(param_1,0x18,
                 "Guessing on RTP content - if not received properly you need an SDP file describing it\n"
                );
        }
        av_url_split(0,0,0,0,acStack_27e8,500,&iStack_28fc,0,0,param_1 + 0x20);
        if (asStack_28f0[0].sa_family == 2) {
          iVar1 = 4;
        }
        else {
          iVar1 = 6;
        }
        if (local_23f8 == 2) {
          param5 = "application";
        }
        else if (local_23f8 == 0) {
          param5 = "video";
        }
        else {
          param5 = "audio";
        }
        snprintf(acStack_25f4,500,"v=0\r\nc=IN IP%d %s\r\nm=%s %d RTP/AVP %d\r\n",iVar1,acStack_27e8
                 ,param5,iStack_28fc,uVar4);
        av_log(param_1,0x28,"SDP:\n%s\n",acStack_25f4);
        sVar3 = strlen(acStack_25f4);
        FUN_0002dc08(auStack_2870,acStack_25f4,sVar3,0,0,0,0,0);
        *(undefined1 **)(param_1 + 0x10) = auStack_2870;
        FUN_00070344();
        *(undefined4 *)(iVar5 + 0x16b8) = 7;
        iVar1 = FUN_0008e278(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0;
        return iVar1;
      }
      av_log(param_1,0x10,
             "Unable to receive RTP payload type %d without an SDP file describing it\n",uVar4);
    }
LAB_0008e668:
    if (local_28f8[0] != 0) {
      ffurl_close();
    }
    FUN_00070344();
  }
  return iVar1;
}
