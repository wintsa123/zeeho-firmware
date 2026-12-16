// 功能：实现 av_write_frame：中止执行流程或报告断言失败；调用 avio_flush、av_log、FUN_00067794、av_rescale_q、av_rescale_q_rnd，使用字符串 "Invalid packet stream index: %d "，并访问全局量 LAB_00068a40，根据条件分支处理。
// 名称：av_write_frame
// 地址：0x687fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint av_write_frame(int param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  longlong lVar16;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x1c) << 0xf) {
      return 1;
    }
    uVar9 = (**(code **)(*(int *)(param_1 + 8) + 0x34))();
    if (*(int *)(param_1 + 0x4e0) != 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return uVar9;
      }
      uVar8 = *(uint *)(*(int *)(param_1 + 0x10) + 0x4c);
      if (((int)uVar8 < 0) || (-1 < *(int *)(param_1 + 0x43c) << 0x16)) {
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        goto LAB_00068a40;
      }
      avio_flush();
    }
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return uVar9;
    }
    uVar8 = *(uint *)(*(int *)(param_1 + 0x10) + 0x4c);
LAB_00068a40:
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    return uVar9 & ~((int)uVar8 >> 0x20);
  }
  uVar9 = *(uint *)(param_2 + 0x20);
  if (((int)uVar9 < 0) || (*(uint *)(param_1 + 0x18) <= uVar9)) {
    av_log(param_1,0x10,"Invalid packet stream index: %d\n");
    return 0xffffffea;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
  if (*(int *)(*(int *)(iVar5 + 8) + 8) == 4) {
    av_log(param_1,0x10,"Received a packet for an attachment stream.\n");
    return 0xffffffea;
  }
  uVar9 = FUN_00067794(param_1,iVar5,param_2);
  if (((int)uVar9 < 0) && (-1 < *(int *)(*(int *)(param_1 + 8) + 0x1c) << 0x18)) {
    return uVar9;
  }
  if (*(int *)(param_1 + 0x550) != 0 || *(int *)(param_1 + 0x554) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 0x20) * 4);
    local_40 = 1;
    uStack_3c = 1000000;
    lVar16 = av_rescale_q(*(int *)(param_1 + 0x550),*(int *)(param_1 + 0x554),1,1000000,
                          *(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
    if (*(int *)(param_2 + 0x14) != -0x80000000 || *(int *)(param_2 + 0x10) != 0) {
      *(longlong *)(param_2 + 0x10) = lVar16 + *(longlong *)(param_2 + 0x10);
    }
    if (*(int *)(param_2 + 0xc) != -0x80000000 || *(int *)(param_2 + 8) != 0) {
      *(longlong *)(param_2 + 8) = lVar16 + *(longlong *)(param_2 + 8);
    }
  }
  if (0 < *(int *)(param_1 + 0x4ac)) {
    iVar5 = *(int *)(param_1 + 0x520);
    iVar13 = *(int *)(param_1 + 0x524);
    iVar11 = *(int *)(param_2 + 0x10);
    iVar12 = *(int *)(param_2 + 0x14);
    lVar3 = *(longlong *)(param_2 + 0x10);
    iVar14 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 0x20) * 4);
    plVar1 = (longlong *)(iVar14 + 0x1e8);
    iVar7 = *(int *)plVar1;
    iVar10 = *(int *)(iVar14 + 0x1ec);
    lVar2 = *plVar1;
    lVar4 = *plVar1;
    lVar16 = *plVar1;
    if (iVar13 == -0x80000000 && iVar5 == 0) {
      if (iVar12 == iVar13 && iVar11 == iVar5) goto LAB_00068a52;
      lVar2 = *plVar1;
      if (*(int *)(param_1 + 0x4ac) == 2 || iVar12 < 0) {
        iVar5 = -iVar11;
        iVar13 = -iVar12 - (uint)(iVar11 != 0);
        *(int *)(param_1 + 0x520) = iVar5;
        *(int *)(param_1 + 0x524) = iVar13;
        uVar6 = *(undefined4 *)(iVar14 + 0x2c);
        *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(iVar14 + 0x28);
        *(undefined4 *)(param_1 + 0x52c) = uVar6;
        lVar2 = lVar4;
        if (iVar7 == 0 && iVar10 == 0) goto LAB_00068a70;
      }
LAB_000688ea:
      iVar5 = *(int *)(param_2 + 8);
      iVar7 = *(int *)(param_2 + 0xc);
      lVar3 = lVar2 + lVar3;
      *(longlong *)(param_2 + 0x10) = lVar3;
      if (iVar7 != -0x80000000 || iVar5 != 0) goto LAB_00068900;
    }
    else {
      if (iVar7 == 0 && iVar10 == 0) {
LAB_00068a70:
        lVar16 = av_rescale_q_rnd(iVar5,iVar13,*(undefined4 *)(param_1 + 0x528),
                                  *(undefined4 *)(param_1 + 0x52c),*(undefined4 *)(iVar14 + 0x28),
                                  *(undefined4 *)(iVar14 + 0x2c),3);
        *(longlong *)(iVar14 + 0x1e8) = lVar16;
      }
      lVar2 = lVar16;
      if (iVar12 != -0x80000000 || iVar11 != 0) goto LAB_000688ea;
LAB_00068a52:
      iVar5 = *(int *)(param_2 + 8);
      iVar7 = *(int *)(param_2 + 0xc);
      lVar3 = -0x8000000000000000;
      if (iVar7 == -0x80000000 && iVar5 == 0) goto LAB_00068924;
LAB_00068900:
      *(longlong *)(param_2 + 8) = lVar2 + CONCAT44(iVar7,iVar5);
    }
    uVar9 = (int)((ulonglong)lVar3 >> 0x20) + 0x7fffffff + (uint)((int)lVar3 != 0);
    bVar15 = uVar9 < 0x80000000;
    if (uVar9 == 0x7fffffff) {
      bVar15 = (int)lVar3 != 0;
    }
    if (bVar15) {
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_2c = uStack_3c;
      uStack_24 = uStack_3c;
      snprintf((char *)&local_40,0x20,"%lld",lVar3);
      av_log(param_1,0x18,
             "Packets poorly interleaved, failed to avoid negative timestamp %s in stream %d.\nTry -max_interleave_delta 0 as a possible workaround.\n"
             ,&local_40,*(undefined4 *)(param_2 + 0x20));
    }
  }
LAB_00068924:
  iVar5 = av_packet_split_side_data(param_2);
  if (*(int *)(param_2 + 0x24) << 0x12 < 0) {
    local_40 = *(undefined4 *)(param_2 + 0x18);
    if (*(int *)(param_2 + 0x1c) != -0x55555374) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "pkt->size == ((-0x7fffffff - 1) / 3 * 2 + (int)sizeof(AVFrame))","libavformat/mux.c",
             0x252);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar9 = (**(code **)(*(int *)(param_1 + 8) + 0x4c))
                      (param_1,*(undefined4 *)(param_2 + 0x20),&local_40,0);
    av_frame_free(&local_40);
  }
  else {
    uVar9 = (**(code **)(*(int *)(param_1 + 8) + 0x34))(param_1,param_2);
  }
  if ((*(int *)(param_1 + 0x4e0) == 0) || (iVar7 = *(int *)(param_1 + 0x10), iVar7 == 0)) {
    if (iVar5 != 0) goto LAB_0006895a;
LAB_00068966:
    if ((int)uVar9 < 0) {
      return uVar9;
    }
LAB_0006896a:
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 == 0) goto LAB_00068978;
  }
  else {
    if ((int)uVar9 < 0) {
      if (iVar5 == 0) {
        return uVar9;
      }
LAB_0006895a:
      av_packet_merge_side_data(param_2);
      goto LAB_00068966;
    }
    if (*(int *)(param_1 + 0x43c) << 0x16 < 0) {
      avio_flush();
      if (iVar5 != 0) goto LAB_0006895a;
      goto LAB_0006896a;
    }
    if (iVar5 != 0) goto LAB_0006895a;
  }
  if ((int)*(uint *)(iVar7 + 0x4c) < 0) {
    return *(uint *)(iVar7 + 0x4c);
  }
LAB_00068978:
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 0x20) * 4);
  uVar8 = *(uint *)(iVar5 + 0x40);
  *(uint *)(iVar5 + 0x40) = uVar8 + 1;
  *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + (uint)(0xfffffffe < uVar8);
  return uVar9;
}
