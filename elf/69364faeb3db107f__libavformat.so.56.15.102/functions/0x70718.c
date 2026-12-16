// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、FUN_0002f020、__isoc99_sscanf、avio_feof、avio_seek，使用字符串 "%d"，并访问全局量 LAB_000707c8，根据条件分支处理。
// 名称：FUN_00070718
// 地址：0x70718
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070718(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 local_e0;
  int local_d0;
  uint local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  short local_bc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a4 = 0;
  local_d0 = 0;
  local_84 = 0;
  local_98 = 0;
  local_a8 = 0x6d6370;
  local_78 = 0;
  local_88 = 0x3130;
  local_cc = 0xffffffff;
  uStack_94 = uStack_a0;
  uStack_90 = uStack_9c;
  uStack_80 = uStack_a0;
  uStack_7c = uStack_9c;
  uStack_74 = uStack_a0;
  uStack_70 = uStack_9c;
  uStack_6c = uStack_8c;
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = 1;
  FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_c8,0x20);
  FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_c8,0x20);
  __isoc99_sscanf(&local_c8,"%d",&local_cc);
  if ((int)local_cc < 1) {
    return 0xbebbb1b7;
  }
  local_e0 = 0;
LAB_000707c8:
  do {
    iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    while( true ) {
      if (iVar2 != 0) {
        return 0xdfb9b0bb;
      }
      FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_c8,0x20);
      uVar8 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      iVar6 = (int)local_cc >> 0x1f;
      bVar7 = (uint)uVar8 < local_cc;
      if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) {
        return 0xbebbb1b7;
      }
      if ((local_c8 == 0x5f646e65) && (local_c4 == 0x64616568)) {
        if (*(int *)(*(int *)(iVar1 + 8) + 0x318) == 0) {
          *(int *)(*(int *)(iVar1 + 8) + 0x318) = local_d0 << 3;
        }
        iVar2 = av_strcasecmp(&local_a8,&DAT_000bfd28);
        if (iVar2 == 0) {
          iVar6 = *(int *)(iVar1 + 8);
          uVar3 = FUN_0009f264(*(undefined4 *)(iVar6 + 0x318),0,local_e0,0xffff);
          iVar2 = *(int *)(iVar1 + 8);
          *(undefined4 *)(iVar6 + 0x30) = uVar3;
        }
        else {
          iVar2 = av_strcasecmp(&local_a8,&DAT_000bfd2c);
          if (iVar2 == 0) {
            iVar2 = *(int *)(iVar1 + 8);
            *(undefined4 *)(iVar2 + 0x30) = 0x10007;
          }
          else {
            iVar2 = av_strcasecmp(&local_a8,&DAT_000bfd34);
            if ((iVar2 == 0) || (iVar2 = av_strcasecmp(&local_a8,"mu-law"), iVar2 == 0)) {
              iVar2 = *(int *)(iVar1 + 8);
              *(undefined4 *)(iVar2 + 0x30) = 0x10006;
            }
            else {
              avpriv_request_sample(param_1,"coding %s",&local_a8);
              iVar2 = *(int *)(iVar1 + 8);
            }
          }
        }
        avpriv_set_pts_info(iVar1,0x40,1,*(undefined4 *)(iVar2 + 0x19c));
        iVar1 = *(int *)(iVar1 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        uVar4 = *(int *)(iVar1 + 0x1a0) * *(int *)(iVar1 + 0x318);
        uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar5 = uVar4 + 7;
        }
        *(int *)(iVar1 + 0x1b0) = (int)uVar5 >> 3;
        uVar8 = avio_seek(uVar3,(int)uVar5 >> 3,0,0,1);
        uVar5 = local_cc;
        iVar2 = (int)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)local_cc >> 0x1f;
        bVar7 = local_cc < (uint)uVar8;
        if ((int)((iVar1 - iVar2) - (uint)bVar7) < 0 ==
            (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar7))) {
          uVar3 = *(undefined4 *)(param_1 + 0x10);
          uVar8 = avio_seek(uVar3,iVar2,0,0,1);
          iVar2 = (int)((ulonglong)uVar8 >> 0x20);
          avio_skip(uVar3,iVar2,uVar5 - (uint)uVar8,(iVar1 - iVar2) - (uint)(uVar5 < (uint)uVar8));
          return 0;
        }
        return 0xbebbb1b7;
      }
      if ((((local_c8 == 0x6e616863) && (local_c4 == 0x5f6c656e)) && (local_c0 == 0x6e756f63)) &&
         ((char)local_bc == 't')) {
        __isoc99_sscanf(&local_c8,"%*s %*s %d",*(int *)(iVar1 + 8) + 0x1a0);
        goto LAB_000707c8;
      }
      iVar2 = memcmp(&local_c8,"sample_byte_format",0x12);
      if (iVar2 == 0) {
        __isoc99_sscanf(&local_c8,"%*s %*s %31s",&local_88);
        iVar2 = av_strcasecmp(&local_88,"01");
        if (iVar2 == 0) {
          local_e0 = 0;
        }
        else {
          iVar2 = av_strcasecmp(&local_88,"10");
          if (iVar2 == 0) {
            local_e0 = 1;
          }
          else {
            iVar2 = av_strcasecmp(&local_88,"1");
            if (iVar2 != 0) {
              avpriv_request_sample(param_1,"sample byte format %s",&local_88);
              return 0xbaa8beb0;
            }
          }
        }
        goto LAB_000707c8;
      }
      if (((local_c8 == 0x706d6173) && (local_c4 == 0x635f656c)) &&
         ((local_c0 == 0x6e69646f && ((char)local_bc == 'g')))) {
        __isoc99_sscanf(&local_c8,"%*s %*s %31s",&local_a8);
        goto LAB_000707c8;
      }
      if (((local_c8 == 0x706d6173) && (local_c4 == 0x635f656c)) && (local_c0 == 0x746e756f)) {
        __isoc99_sscanf(&local_c8,"%*s %*s %lld",iVar1 + 0x38);
        goto LAB_000707c8;
      }
      if ((((local_c8 == 0x706d6173) && (local_c4 == 0x6e5f656c)) && (local_c0 == 0x7479625f)) &&
         (local_bc == 0x7365)) {
        __isoc99_sscanf(&local_c8,"%*s %*s %d",&local_d0);
        goto LAB_000707c8;
      }
      if (((local_c8 == 0x706d6173) && (local_c4 == 0x725f656c)) &&
         (((short)local_c0 == 0x7461 && (local_c0._2_1_ == 'e')))) {
        __isoc99_sscanf(&local_c8,"%*s %*s %d",*(int *)(iVar1 + 8) + 0x19c);
        goto LAB_000707c8;
      }
      iVar2 = memcmp(&local_c8,"sample_sig_bits",0xf);
      if (iVar2 != 0) break;
      __isoc99_sscanf(&local_c8,"%*s %*s %d",*(int *)(iVar1 + 8) + 0x318);
      iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    }
    iVar2 = __isoc99_sscanf(&local_c8,"%31s %*s %31s",auStack_68);
    if (iVar2 == 3) {
      av_dict_set(param_1 + 0x474,auStack_68,auStack_48,0x20);
    }
    else {
      av_log(param_1,0x10,"Failed to parse \'%s\' as metadata\n",&local_c8);
    }
  } while( true );
}
