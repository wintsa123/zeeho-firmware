// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_skip、avio_rb32、av_log、avio_r8，使用字符串 "MIDI like format found, unsupported "，并访问全局量 DAT_000bac4c，根据条件分支处理。
// 名称：FUN_0005578c
// 地址：0x5578c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005578c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = avio_rl32(uVar5);
  if ((int)uVar7 == 0x444d4d4d) {
    avio_skip(uVar5,(int)((ulonglong)uVar7 >> 0x20),4,0);
    while( true ) {
      uVar1 = avio_rl32(uVar5);
      uVar7 = avio_rb32(uVar5);
      if (uVar1 != 0x4144504f && uVar1 != 0x49544e43) break;
      avio_skip(uVar5,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0);
    }
    if ((uVar1 & 0xffffff) == 0x52544d) {
      av_log(param_1,0x10,"MIDI like format found, unsupported\n");
      uVar5 = 0xbaa8beb0;
    }
    else if ((uVar1 & 0xffffff) == 0x525441) {
      avio_r8(uVar5);
      avio_r8(uVar5);
      uVar1 = avio_r8(uVar5);
      if (((uVar1 & 0xf) < 5) && (iVar6 = *(int *)(&DAT_000bac4c + (uVar1 & 0xf) * 4), -1 < iVar6))
      {
        avio_r8(uVar5);
        avio_r8(uVar5);
        avio_r8(uVar5);
        while( true ) {
          uVar2 = avio_rl32(uVar5);
          uVar8 = avio_rb32(uVar5);
          if (uVar2 != 0x71737441 && uVar2 != 0x49707341) break;
          avio_skip(uVar5,(int)(uVar8 >> 0x20),(int)uVar8,0);
        }
        if ((uVar2 & 0xffffff) == 0x617741) {
          lVar9 = avio_seek(uVar5,0x617741,0,0,1);
          *(ulonglong *)(iVar4 + 0x18) = lVar9 + (uVar8 & 0xffffffff);
          iVar4 = avformat_new_stream(param_1,0);
          if (iVar4 == 0) {
            uVar5 = 0xfffffff4;
          }
          else {
            iVar3 = *(int *)(iVar4 + 8);
            *(undefined4 *)(iVar3 + 8) = 1;
            *(int *)(iVar3 + 0x1a0) = ((int)uVar1 >> 7) + 1;
            uVar5 = 4;
            *(int *)(iVar3 + 0x19c) = iVar6;
            *(undefined4 *)(iVar3 + 0x30) = 0x1100e;
            if ((int)uVar1 >> 7 != 0) {
              uVar5 = 3;
            }
            *(int *)(iVar3 + 0x48) = iVar6 << 2;
            *(undefined4 *)(iVar3 + 0x318) = 4;
            *(undefined4 *)(iVar3 + 0x1c0) = uVar5;
            *(undefined4 *)(iVar3 + 0x1c4) = 0;
            avpriv_set_pts_info(iVar4,0x40,1,iVar6);
            uVar5 = 0;
          }
        }
        else {
          av_log(param_1,0x10,"Unexpected SMAF chunk %08x\n");
          uVar5 = 0xbebbb1b7;
        }
      }
      else {
        av_log(param_1,0x10,"Invalid sample rate\n");
        uVar5 = 0xbebbb1b7;
      }
    }
    else {
      av_log(param_1,0x10,"Unsupported SMAF chunk %08x\n",uVar1);
      uVar5 = 0xbaa8beb0;
    }
  }
  else {
    uVar5 = 0xbebbb1b7;
  }
  return uVar5;
}
