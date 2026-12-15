// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avformat_new_stream、avpriv_set_pts_info、av_log、av_free_packet，使用字符串 "missmatching sector_count "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079b48
// 地址：0x79b48
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00079b48(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  size_t __n;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  undefined1 auStack_958 [17];
  byte local_947;
  byte local_946;
  byte local_945;
  undefined1 auStack_940 [4];
  ushort local_93c;
  ushort local_93a;
  int local_934;
  ushort local_930;
  ushort local_92e;
  undefined1 auStack_920 [2300];

  iVar11 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  while( true ) {
    iVar1 = avio_read(uVar7,auStack_958,0x930);
    iVar2 = local_934;
    if (iVar1 != 0x930) {
      return 0xfffffffb;
    }
    uVar10 = (uint)local_947;
    if (0x1f < uVar10) {
      return 0xbebbb1b7;
    }
    bVar4 = local_946 & 0xe;
    if (bVar4 == 4) break;
    if ((bVar4 == 8) || (bVar4 == 2)) {
      uVar8 = (uint)local_93c;
      uVar12 = (uint)local_93a;
      if ((uVar8 < uVar12 && -1 < local_934) && (__n = uVar12 * 0x7e0, local_934 <= (int)__n)) {
        iVar1 = uVar10 * 0x60;
        if (*(int *)(iVar11 + iVar1) < 0) {
          puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
          if (puVar3 == (undefined4 *)0x0) {
            return 0xfffffff4;
          }
          avpriv_set_pts_info(puVar3,0x40,1,0xf);
          iVar5 = puVar3[2];
          *(undefined4 *)(iVar11 + iVar1) = *puVar3;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0x30) = 0x26;
          *(undefined4 *)(iVar5 + 0x34) = 0;
          *(uint *)(iVar5 + 0x78) = (uint)local_930;
          *(uint *)(iVar5 + 0x7c) = (uint)local_92e;
        }
        iVar5 = uVar10 * 0x60 + iVar11;
        iVar9 = iVar1 + 8 + iVar11;
        if (__n != *(size_t *)(iVar5 + 0x24)) {
          if (*(int *)(iVar5 + 0x20) != 0) {
            av_log(param_1,0x10,"missmatching sector_count\n");
          }
          av_free_packet(iVar9);
          iVar5 = av_new_packet(iVar9,__n);
          if (iVar5 != 0) {
            return 0xfffffffb;
          }
          iVar5 = uVar10 * 0x60 + iVar11;
          memset(*(void **)(iVar5 + 0x20),0,__n);
          lVar13 = avio_seek(uVar7,1,0,0,1);
          *(longlong *)(iVar5 + 0x48) = lVar13 + -0x930;
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar11 + iVar1);
        }
        iVar1 = uVar10 * 0x60 + iVar11;
        memcpy((void *)(uVar8 * 0x7e0 + *(int *)(iVar1 + 0x20)),auStack_920,0x7e0);
        if (uVar12 - 1 == uVar8) {
          *(int *)(iVar1 + 0x24) = iVar2;
          memcpy(param_2,(void *)(iVar1 + 8),0x50);
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0xffffffff;
          return 0;
        }
      }
      else {
        av_log(param_1,0x10,"Invalid parameters %d %d %d\n",uVar8,uVar12,local_934);
      }
    }
    else {
      av_log(param_1,0x18,"Unknown sector type %02X\n");
    }
    iVar2 = avio_feof(uVar7);
    if (iVar2 != 0) {
      return 0xfffffffb;
    }
  }
  iVar2 = uVar10 * 0x60 + iVar11;
  if (*(int *)(iVar2 + 0x58) < 0) {
    puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    iVar1 = puVar3[2];
    *(undefined4 *)(iVar2 + 0x58) = *puVar3;
    *(undefined4 *)(iVar1 + 0x30) = 0x11008;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 8) = 1;
    if ((int)((uint)local_945 << 0x1f) < 0) {
      *(undefined4 *)(iVar1 + 0x1a0) = 2;
      *(undefined4 *)(iVar1 + 0x1c0) = 3;
      *(undefined4 *)(iVar1 + 0x1c4) = 0;
      uVar7 = 0x7e0;
    }
    else {
      uVar7 = 0xfc0;
      *(undefined4 *)(iVar1 + 0x1a0) = 1;
      *(undefined8 *)(iVar1 + 0x1c0) = 4;
    }
    *(undefined4 *)(iVar1 + 0x1b0) = 0x80;
    if ((int)((uint)local_945 << 0x1d) < 0) {
      uVar6 = 0x49d4;
    }
    else {
      uVar6 = 0x93a8;
    }
    *(undefined4 *)(iVar1 + 0x19c) = uVar6;
    avpriv_set_pts_info(puVar3,0x40,uVar7);
    *(undefined8 *)(puVar3 + 0xc) = 0;
  }
  iVar2 = av_new_packet(param_2,0x900);
  if (iVar2 == 0) {
    memcpy(*(void **)((int)param_2 + 0x18),auStack_940,0x900);
    uVar7 = *(undefined4 *)(uVar10 * 0x60 + iVar11 + 0x58);
    *(undefined4 *)((int)param_2 + 0x30) = 1;
    *(undefined4 *)((int)param_2 + 0x20) = uVar7;
    return 0;
  }
  return 0xfffffffb;
}
