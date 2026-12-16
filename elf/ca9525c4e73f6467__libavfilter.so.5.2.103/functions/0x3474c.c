// 功能：实现 avfilter_get_audio_buffer_ref_from_arrays_channels：中止执行流程或报告断言失败；调用 av_mallocz、av_log、abort、av_get_channel_layout_nb_channels、av_sample_fmt_is_planar，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000348a0，根据条件分支处理。
// 名称：avfilter_get_audio_buffer_ref_from_arrays_channels
// 地址：0x3474c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 *
avfilter_get_audio_buffer_ref_from_arrays_channels
          (void *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,uint param_6
          ,int param_7,int param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_30 = (undefined4 *)av_mallocz(0x5c);
  local_2c[0] = (undefined4 *)av_mallocz(0x70);
  if (local_30 == (undefined4 *)0x0 || local_2c[0] == (undefined4 *)0x0) {
LAB_000348a0:
    if (local_30 == (undefined4 *)0x0) goto LAB_000348a8;
    puVar5 = (undefined4 *)local_30[8];
LAB_000348a4:
    puVar11 = local_30;
    if (local_30 == puVar5) goto LAB_000348a8;
  }
  else {
    if (param_6 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","channels","libavfilter/audio.c",0x62);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_7 != 0 || param_8 != 0) &&
       (uVar2 = av_get_channel_layout_nb_channels(param_7,param_8), uVar2 != param_6)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "channel_layout == 0 || channels == av_get_channel_layout_nb_channels(channel_layout)",
             "libavfilter/audio.c",99);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar5 = local_2c[0];
    *local_2c[0] = local_30;
    local_30[0x12] = FUN_0003b9a4 + 1;
    iVar3 = av_mallocz(0x18);
    puVar5[0x13] = iVar3;
    if (iVar3 == 0) goto LAB_000348a0;
    piVar9 = (int *)local_2c[0][0x13];
    piVar9[4] = param_6;
    piVar9[2] = param_4;
    *piVar9 = param_7;
    piVar9[1] = param_8;
    iVar3 = av_sample_fmt_is_planar(param_5);
    sVar7 = 4;
    uVar2 = 1;
    if (iVar3 != 0) {
      uVar2 = param_6;
      if (7 < param_6) {
        uVar2 = 8;
      }
      sVar7 = uVar2 << 2;
      uVar2 = param_6;
    }
    local_2c[0][0x19] = param_3 | 1;
    local_30[0x16] = 1;
    local_2c[0][0x1a] = 1;
    local_2c[0][0x18] = param_5;
    memcpy(local_30,param_1,sVar7);
    puVar5 = local_2c[0];
    puVar11 = local_30;
    uVar6 = local_30[1];
    uVar8 = local_30[2];
    uVar10 = local_30[3];
    local_2c[0][1] = *local_30;
    local_2c[0][2] = uVar6;
    local_2c[0][3] = uVar8;
    local_2c[0][4] = uVar10;
    uVar6 = local_30[5];
    uVar8 = local_30[6];
    uVar10 = local_30[7];
    local_2c[0][5] = local_30[4];
    local_2c[0][6] = uVar6;
    local_2c[0][7] = uVar8;
    local_2c[0][8] = uVar10;
    local_2c[0][10] = param_2;
    local_30[9] = param_2;
    if (uVar2 < 9) {
      local_30[8] = local_30;
      local_2c[0][9] = local_2c[0] + 1;
LAB_0003488e:
      local_2c[0][0x14] = 0;
      local_2c[0][0x15] = 0x80000000;
      return local_2c[0];
    }
    uVar4 = FUN_0007cd68(0x7fffffff,uVar2);
    if (4 < uVar4) {
      sVar7 = uVar2 << 2;
      uVar6 = av_mallocz(sVar7);
      puVar1 = local_2c[0];
      puVar11[8] = uVar6;
      uVar6 = av_mallocz(sVar7);
      puVar5 = (undefined4 *)local_30[8];
      puVar1[9] = uVar6;
      puVar11 = local_30;
      if (puVar5 == (undefined4 *)0x0) goto LAB_000348de;
      if (local_2c[0][9] != 0) {
        memcpy(puVar5,param_1,sVar7);
        memcpy((void *)local_2c[0][9],param_1,sVar7);
        goto LAB_0003488e;
      }
      goto LAB_000348a4;
    }
    puVar11[8] = 0;
    puVar5[9] = 0;
  }
LAB_000348de:
  av_freep(puVar11 + 8);
LAB_000348a8:
  if ((local_2c[0] != (undefined4 *)0x0) &&
     (av_freep(local_2c[0] + 0x13), (undefined4 *)local_2c[0][9] != local_2c[0] + 1)) {
    av_freep(local_2c[0] + 9);
  }
  av_freep(local_2c);
  av_freep(&local_30);
  return (undefined4 *)0x0;
}
