// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_rl32、avio_seek、avio_feof、avio_r8，使用字符串 "%d metadata block CRC error. "，并访问全局量 LAB_000994ee，按多分支选择处理路径。
// 名称：FUN_00099488
// 地址：0x99488
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00099488(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined4 auStack_68 [3];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;

  puVar10 = *(undefined4 **)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  local_80 = 0;
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + 0x30) = 0x7442614b;
  *(undefined4 *)(iVar4 + 8) = 1;
  *(undefined4 *)(iVar1 + 0xf4) = 0x57415200;
  *puVar10 = 0;
  uVar14 = avio_rl32(iVar9);
  if ((int)uVar14 != 0x4b614274) {
    avio_seek(iVar9,(int)((ulonglong)uVar14 >> 0x20),0xfffffffc,0xffffffff,1);
    return 0;
  }
LAB_000994ee:
  do {
    iVar4 = avio_feof(iVar9);
    if (iVar4 != 0) {
      return 0xdfb9b0bb;
    }
    uVar2 = avio_r8(iVar9);
    uVar14 = avio_rl24(iVar9);
    iVar4 = (int)uVar14;
    uVar2 = uVar2 & 0x7f;
    switch(uVar2) {
    case 0:
      lVar15 = avio_seek(iVar9,1,0,0,1);
      if (*(int *)(iVar9 + 0x58) != 0) {
        FUN_000255c4(param_1);
        avio_seek(iVar9,extraout_r1,(int)lVar15,(int)((ulonglong)lVar15 >> 0x20),0);
      }
      *(longlong *)(puVar10 + 2) = lVar15 + *(longlong *)(puVar10 + 2);
      return uVar2;
    case 1:
    case 4:
    case 7:
      if (iVar4 < 4) {
        return 0xbebbb1b7;
      }
      local_80 = av_malloc(iVar4 + 0x1d);
      if (local_80 == 0) {
        return 0xfffffff4;
      }
      uVar13 = iVar4 - 3;
      puVar5 = (undefined4 *)(local_80 + uVar13);
      *puVar5 = 0;
      puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[4] = 0;
      puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      FUN_0002e300(iVar9,0x99445,0xce04b7);
      uVar3 = avio_read(iVar9,local_80,uVar13);
      if (uVar13 != uVar3) {
        av_freep(&local_80);
        return 0xfffffffb;
      }
      iVar7 = FUN_0002e2e8(*(undefined4 *)(param_1 + 0x10));
      iVar6 = avio_rb24(iVar9);
      if ((iVar7 != iVar6) &&
         (av_log(param_1,0x10,"%d metadata block CRC error.\n",uVar2),
         *(int *)(param_1 + 0x484) << 0x1c < 0)) {
        av_freep(&local_80);
        return 0xbebbb1b7;
      }
      if ((uVar13 < 0x10000000) && (local_70 = uVar13 * 8, local_70 < 0x7ffffff8 && local_80 != 0))
      {
        local_6c = local_70 + 8;
        local_78 = local_80 + ((int)local_70 >> 3);
        local_7c = local_80;
      }
      else {
        local_78 = 0;
        local_6c = 8;
        local_7c = 0;
        local_70 = 0;
      }
      local_74 = 0;
      break;
    default:
      uVar3 = avio_skip(iVar9,(int)((ulonglong)uVar14 >> 0x20),iVar4,iVar4 >> 0x1f);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      break;
    case 6:
      goto switchD_00099516_caseD_6;
    }
    if (uVar2 == 1) {
      avpriv_tak_parse_streaminfo(&local_7c,auStack_68);
      iVar7 = *(int *)(iVar1 + 8);
      if ((int)(uint)(local_38 == 0) <= iStack_34) {
        *(int *)(iVar1 + 0x38) = local_38;
        *(int *)(iVar1 + 0x3c) = iStack_34;
      }
      *(undefined4 *)(iVar7 + 0x318) = local_54;
      if (local_40 != 0 || iStack_3c != 0) {
        *(int *)(iVar7 + 0x1c0) = local_40;
        *(int *)(iVar7 + 0x1c4) = iStack_3c;
      }
      *(undefined4 *)(iVar7 + 0x1a0) = local_58;
      *(undefined4 *)(iVar7 + 0x19c) = local_5c;
      *(undefined8 *)(iVar1 + 0x30) = 0;
      avpriv_set_pts_info(iVar1,0x40,1);
      iVar7 = local_80;
      iVar6 = *(int *)(iVar1 + 8);
      local_80 = 0;
      *(int *)(iVar6 + 0x60) = iVar7;
      *(int *)(iVar6 + 100) = iVar4 + -3;
    }
    else if (uVar2 == 7) {
      if (iVar4 != 0xb) {
        return 0xbebbb1b7;
      }
      *puVar10 = 1;
      uVar2 = local_74 + 0x10;
      if (local_6c <= local_74 + 0x10) {
        uVar2 = local_6c;
      }
      uVar3 = uVar2 + 0x10;
      if (local_6c <= uVar2 + 0x10) {
        uVar3 = local_6c;
      }
      uVar13 = uVar3 + 8;
      if (local_6c <= uVar3 + 8) {
        uVar13 = local_6c;
      }
      uVar11 = *(uint *)(local_7c + (uVar3 >> 3));
      uVar12 = *(uint *)(local_7c + (local_74 >> 3)) >> (local_74 & 7) & 0xffff |
               (*(uint *)(local_7c + (uVar2 >> 3)) >> (uVar2 & 7)) << 0x10;
      uVar2 = *(uint *)(local_7c + (uVar13 >> 3)) >> (uVar13 & 7) & 0xffffff;
      local_74 = uVar13 + 0x18;
      if (local_6c <= uVar13 + 0x18) {
        local_74 = local_6c;
      }
      puVar10[2] = uVar12 + uVar2;
      puVar10[3] = (uVar11 >> (uVar3 & 7) & 0xff) + (uint)CARRY4(uVar12,uVar2);
      av_freep(&local_80);
    }
    else if (uVar2 == 4) {
      uVar13 = local_74 & 7;
      uVar3 = local_74 >> 3;
      uVar2 = local_74 + 0x18;
      local_74 = local_6c;
      if (uVar2 <= local_6c) {
        local_74 = uVar2;
      }
      av_log(param_1,0x28,"encoder version: %0X\n",*(uint *)(local_7c + uVar3) >> uVar13 & 0xffffff)
      ;
      av_freep(&local_80);
    }
  } while( true );
switchD_00099516_caseD_6:
  if (iVar4 != 0x13) {
    return 0xbebbb1b7;
  }
  FUN_0002e300(iVar9,0x99445,0xce04b7);
  avio_read(iVar9,auStack_68,0x10);
  iVar4 = FUN_0002e2e8(*(undefined4 *)(param_1 + 0x10));
  iVar7 = avio_rb24(iVar9);
  if ((iVar4 != iVar7) &&
     (av_log(param_1,0x10,"MD5 metadata block CRC error.\n"), *(int *)(param_1 + 0x484) << 0x1c < 0)
     ) {
    return 0xbebbb1b7;
  }
  av_log(param_1,0x28,&DAT_000c9c0c);
  puVar5 = auStack_68;
  do {
    puVar8 = (undefined4 *)((int)puVar5 + 1);
    av_log(param_1,0x28,&DAT_000ba828,*(undefined1 *)puVar5);
    puVar5 = puVar8;
  } while (&local_58 != puVar8);
  av_log(param_1,0x28,&DAT_000b5100);
  goto LAB_000994ee;
}
