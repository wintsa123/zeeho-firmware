// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rb32、avpriv_request_sample、avio_feof、avio_rl32，使用字符串 "Unknown version %u"，并访问全局量 DAT_000c9408，根据条件分支处理。
// 名称：FUN_00095300
// 地址：0x95300
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00095300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *local_48;
  int local_2c [2];

  uVar7 = *(undefined4 *)(param_1 + 0x10);
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  avio_skip(uVar7,puVar6,8,0);
  iVar1 = avio_rb32(uVar7);
  if (iVar1 != 0) {
    avpriv_request_sample(param_1,"Unknown version %u",iVar1);
  }
  uVar2 = avio_rb32(uVar7);
  puVar8 = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  while( true ) {
    while( true ) {
      while( true ) {
        iVar1 = avio_feof(uVar7);
        if (iVar1 != 0) {
          return 0xdfb9b0bb;
        }
        uVar3 = avio_rl32(uVar7);
        if (uVar3 != 0x444e535f) break;
        if (local_48 != (undefined4 *)0x0) {
          avpriv_request_sample(param_1,"Multiple audio streams");
          return 0xbaa8beb0;
        }
        uVar3 = avio_rb32(uVar7);
        if (uVar3 < 8) {
          return 0xbebbb1b7;
        }
        local_48 = (undefined4 *)avformat_new_stream(param_1,0);
        if (local_48 == (undefined4 *)0x0) {
          return 0xfffffff4;
        }
        *(undefined4 *)(local_48[2] + 8) = 1;
        uVar5 = avio_rb16(uVar7);
        iVar4 = local_48[2];
        *(undefined4 *)(iVar4 + 0x19c) = uVar5;
        uVar5 = avio_r8(uVar7);
        iVar1 = local_48[2];
        *(undefined4 *)(iVar4 + 0x318) = uVar5;
        uVar5 = avio_r8(uVar7);
        *(undefined4 *)(iVar1 + 0x1a0) = uVar5;
        iVar1 = local_48[2];
        uVar5 = avio_rl32(uVar7);
        iVar4 = local_48[2];
        *(undefined4 *)(iVar1 + 0x34) = uVar5;
        uVar5 = FUN_0009f228(&DAT_000c9408,*(undefined4 *)(iVar4 + 0x34));
        uVar9 = *local_48;
        *(undefined4 *)(iVar4 + 0x30) = uVar5;
        local_48[0xe] = uVar2;
        local_48[0xf] = 0;
        *puVar6 = uVar9;
        avpriv_set_pts_info(local_48,0x20,1,1000);
        avio_skip(uVar7,extraout_r1,uVar3 - 8,0);
      }
      if (0x444e535f < uVar3) break;
      if (uVar3 != 0x4449565f) {
        if (uVar3 == 0x444e4548) {
          return 0;
        }
        goto LAB_000953d6;
      }
      if (puVar8 != (undefined4 *)0x0) {
        avpriv_request_sample(param_1,"Multiple video streams");
        return 0xbebbb1b7;
      }
      uVar3 = avio_rb32(uVar7);
      if (uVar3 < 0xc) {
        return 0xbebbb1b7;
      }
      puVar8 = (undefined4 *)avformat_new_stream(param_1,0);
      if (puVar8 == (undefined4 *)0x0) {
        return 0xfffffff4;
      }
      uVar5 = avio_rb32(uVar7);
      puVar8[0x10] = uVar5;
      puVar8[0x11] = 0;
      *(undefined4 *)(puVar8[2] + 8) = 0;
      uVar5 = avio_rb16(uVar7);
      *(undefined4 *)(puVar8[2] + 0x78) = uVar5;
      uVar5 = avio_rb16(uVar7);
      iVar1 = puVar8[2];
      *(undefined4 *)(iVar1 + 0x7c) = uVar5;
      uVar5 = avio_rl32(uVar7);
      *(undefined4 *)(iVar1 + 0x34) = uVar5;
      iVar1 = puVar8[2];
      uVar5 = FUN_0009f228(&DAT_000c9420,*(undefined4 *)(iVar1 + 0x34));
      uVar9 = *puVar8;
      *(undefined4 *)(iVar1 + 0x30) = uVar5;
      puVar8[0xe] = uVar2;
      puVar8[0xf] = 0;
      puVar6[1] = uVar9;
      avpriv_set_pts_info(puVar8,0x20,1,1000);
      avio_skip(uVar7,extraout_r1_00,uVar3 - 0xc,0);
    }
    if (uVar3 != 0x5458545f) break;
    iVar1 = avio_rb32(uVar7);
    if (0x1ff < iVar1 - 1U) {
      return 0xbebbb1b7;
    }
    local_2c[0] = av_malloc(iVar1 + 1);
    if (local_2c[0] == 0) {
      return 0xfffffff4;
    }
    iVar4 = avio_read(uVar7,local_2c[0]);
    if (iVar4 != iVar1) {
      av_freep(local_2c);
      av_log(param_1,0x10,"error when reading comment\n");
      return 0xbebbb1b7;
    }
    *(undefined1 *)(local_2c[0] + iVar4) = 0;
    av_dict_set(param_1 + 0x474,"comment",local_2c[0],8);
  }
LAB_000953d6:
  av_log(param_1,0x10,"unknown header %x\n",uVar3);
  return 0xbebbb1b7;
}
