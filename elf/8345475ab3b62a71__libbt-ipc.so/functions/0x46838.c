// 功能：处理 A2DP 音频数据包：按 RTP 序号/时间戳判断乱序与溢出，抽取 SBC 帧送入 FIFO 并统计欠载/过载。
// 名称：a2dp_codec_handle_audio_data
// 地址：0x46838
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void a2dp_codec_handle_audio_data(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  char local_29;
  timespec local_28;

  if (DAT_00126575 != '\0') {
    return;
  }
  if (theHAL._12_4_ == 0) {
    return;
  }
  iVar4 = (**(code **)(theHAL._12_4_ + 0x14))(3);
  if (iVar4 != 0 || param_1 != 0x12) {
    return;
  }
  iVar4 = get_fifo_instance();
  iVar4 = (**(code **)(iVar4 + 4))(7);
  if (iVar4 == 0 || param_4 < 0xd) {
    return;
  }
  iVar4 = get_fifo_instance();
  uVar5 = (**(code **)(iVar4 + 0x14))(7);
  if (uVar5 < param_4 + 3) {
    bw_debug(0,"rtp-overflow");
    a2dp_decoder_frames_reset();
    return;
  }
  if (DAT_00126560 == 0) {
    bVar1 = *(byte *)(param_3 + 0xc);
    uVar6 = param_4 - 0xd & 0xffff;
    uVar5 = bVar1 & 0xf;
    uVar11 = __aeabi_idivmod(uVar6,uVar5);
    if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
      local_28.tv_sec = CONCAT31(local_28.tv_sec._1_3_,(char)uVar11);
      if (((uint)uVar11 & 0xff) != (uint)DAT_00126576) {
        bw_debug(0,"sbc-frame-changed %d %d");
        DAT_00126576 = (byte)local_28.tv_sec;
      }
      if ((bVar1 & 0xf) != 0) {
        uVar6 = 0;
        do {
          iVar4 = get_fifo_instance();
          (**(code **)(iVar4 + 0x18))(7,&local_28,1);
          iVar7 = get_fifo_instance();
          iVar4 = uVar6 * (local_28.tv_sec & 0xffU);
          uVar6 = uVar6 + 1;
          (**(code **)(iVar7 + 0x18))(7,iVar4 + param_3 + 0xd);
          a2dp_decoder_frames_put();
        } while ((uVar6 & 0xff) < uVar5);
      }
    }
    else {
      bw_debug(0,"sbc-bad-pkt %d %d",uVar6,*(undefined1 *)(param_3 + 0xd));
    }
  }
  else {
    if (DAT_00126560 != 2) {
      return;
    }
    local_28.tv_sec = CONCAT22(local_28.tv_sec._2_2_,(short)param_4 + -0xc);
    a2dp_decoder_frames_put();
    iVar4 = get_fifo_instance();
    (**(code **)(iVar4 + 0x18))(7,&local_28,2);
    iVar4 = get_fifo_instance();
    (**(code **)(iVar4 + 0x18))(7,param_3 + 0xc,local_28.tv_sec & 0xffff);
  }
  if (DAT_00126574 == '\0') {
    if (DAT_0012656a == '\0') {
      uVar5 = a2dp_decoder_frames_count();
      if (DAT_00126564 == 0xac44) {
        uVar6 = *(uint *)(&DAT_0009837c + (uint)DAT_00126560 * 0x20);
      }
      else {
        uVar6 = *(uint *)(&DAT_000983dc + (uint)DAT_00126560 * 0x20);
      }
      if (uVar5 < uVar6) {
        return;
      }
    }
    a2dp_sink_audio_connect();
    return;
  }
  if (DAT_0012657c == 0) {
    DAT_00126580._0_2_ = 0;
    ram0x00126584 = 0xffffffff;
    _DAT_00126578 = _DAT_00126578 & 0xc0000000;
    clock_gettime(1,(timespec *)&DAT_0012658c);
  }
  uVar5 = (uint)(ushort)DAT_00126580;
  if (uVar5 != 0) {
    uVar6 = big_endian_read_16(param_3,2);
    uVar2 = (ushort)DAT_00126580;
    if (uVar5 != uVar6) {
      uVar9 = big_endian_read_16(param_3,2);
      bw_debug(0,"rtp-bad-seq:%d,%d",uVar2,uVar9);
    }
  }
  sVar3 = big_endian_read_16(param_3,2);
  uVar5 = DAT_00126580._4_4_;
  DAT_00126580._0_2_ = sVar3 + 1;
  uVar6 = a2dp_decoder_frames_count();
  if (uVar5 < uVar6) {
    uVar9 = DAT_00126580._4_4_;
  }
  else {
    uVar9 = a2dp_decoder_frames_count();
  }
  uVar5 = DAT_00126588;
  DAT_00126580._4_4_ = uVar9;
  uVar6 = a2dp_decoder_frames_count();
  if (uVar5 < uVar6) {
    DAT_00126588 = a2dp_decoder_frames_count();
  }
  uVar5 = a2dp_decoder_frames_count();
  if (DAT_00126564 == 0xac44) {
    uVar6 = *(uint *)(&DAT_00098384 + (uint)DAT_00126560 * 0x20);
  }
  else {
    uVar6 = *(uint *)(&DAT_000983e4 + (uint)DAT_00126560 * 0x20);
  }
  if (uVar6 < uVar5) {
    if (-1 < (int)_DAT_00126578) {
      _DAT_00126578 = 0x80000000;
      clock_gettime(1,(timespec *)&DAT_0012658c);
      uVar9 = a2dp_decoder_frames_count();
      bw_debug(0,"rtp-overrun:%d",uVar9);
      goto LAB_00046964;
    }
LAB_00046960:
    _DAT_00126578 = _DAT_00126578 + 1;
  }
  else {
    if (DAT_0012656a == '\0') {
      uVar5 = a2dp_decoder_frames_count();
      if (DAT_00126564 == 0xac44) {
        uVar6 = *(uint *)(&DAT_00098374 + (uint)DAT_00126560 * 0x20);
      }
      else {
        uVar6 = *(uint *)(&DAT_000983d4 + (uint)DAT_00126560 * 0x20);
      }
      if (uVar5 < uVar6) {
        if ((_DAT_00126578 & 0x40000000) == 0) {
          _DAT_00126578 = 0x40000000;
          clock_gettime(1,(timespec *)&DAT_0012658c);
          uVar9 = a2dp_decoder_frames_count();
          bw_debug(0,"rtp-underrun:%d",uVar9);
          goto LAB_00046964;
        }
        goto LAB_00046960;
      }
    }
    _DAT_00126578 = _DAT_00126578 + 1;
    if ((int)_DAT_00126578 < 0) {
      uVar5 = a2dp_decoder_frames_count();
      if (DAT_00126564 == 0xac44) {
        uVar6 = *(uint *)(&DAT_0009837c + (uint)DAT_00126560 * 0x20);
      }
      else {
        uVar6 = *(uint *)(&DAT_000983dc + (uint)DAT_00126560 * 0x20);
      }
      if (uVar5 <= uVar6) {
        _DAT_00126578 = 0;
        clock_gettime(1,(timespec *)&DAT_0012658c);
        uVar9 = a2dp_decoder_frames_count();
        bw_debug(0,"rtp-overrun-to-normal:%d",uVar9);
      }
    }
    else if ((int)(_DAT_00126578 * 2) < 0) {
      uVar5 = a2dp_decoder_frames_count();
      if (DAT_00126564 == 0xac44) {
        uVar6 = *(uint *)(&DAT_0009837c + (uint)DAT_00126560 * 0x20);
      }
      else {
        uVar6 = *(uint *)(&DAT_000983dc + (uint)DAT_00126560 * 0x20);
      }
      if (uVar6 <= uVar5) {
        _DAT_00126578 = 0;
        clock_gettime(1,(timespec *)&DAT_0012658c);
        uVar9 = a2dp_decoder_frames_count();
        bw_debug(0,"rtp-underrun-to-normal:%d",uVar9);
      }
    }
  }
LAB_00046964:
  if (((_DAT_00126578 & 0x3fffffff) == 0) ||
     (clock_gettime(1,&local_28),
     (uint)(((local_28.tv_sec - DAT_0012658c) * 1000 + local_28.tv_nsec / 1000000) -
           DAT_00126590 / 1000000) < 2000)) {
    DAT_0012657c = DAT_0012657c + 1;
  }
  else {
    local_29 = '\0';
    if ((int)_DAT_00126578 < 0) {
      local_29 = '\x01';
      uVar9 = 1;
    }
    else if ((_DAT_00126578 & 0x40000000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0xffffffff;
      local_29 = -1;
    }
    if (DAT_00126577 != local_29) {
      DAT_00126577 = local_29;
      bw_debug(0,"rtp-cdc-new:%d",uVar9);
      if (theHAL._12_4_ != 0) {
        (**(code **)(theHAL._12_4_ + 0x10))(3,0x10,&local_29);
      }
    }
    puVar10 = (&PTR_DAT_000d47c8)[DAT_00126560];
    iVar4 = get_fifo_instance();
    uVar9 = (**(code **)(iVar4 + 0x10))(7);
    uVar8 = a2dp_decoder_frames_count();
    bw_debug(0,"[%s][%d,%d,%d-%d][%d]",puVar10,uVar9,uVar8,DAT_00126580._4_4_,DAT_00126588,
             (int)DAT_00126577);
    DAT_0012657c = 0;
  }
  return;
}
