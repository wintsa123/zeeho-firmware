// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avio_seek、av_get_packet、FUN_000ad060、av_new_packet，使用字符串 "Can not read audio packet beforeaudio codec i…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c7ec
// 地址：0x4c7ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c7ec(int param_1,int param_2)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  puVar8 = (uint *)(iVar4 + 0x450);
  piVar9 = (int *)(iVar4 + 0x470);
  while( true ) {
    uVar2 = *puVar8;
    if (((uVar2 != 0 || *(int *)(iVar4 + 0x454) != 0) && (*(int *)(iVar4 + 0x434) != 0)) &&
       (*(int *)(iVar4 + 0x430) != 0)) {
      if (*(char **)(iVar4 + 0x43c) == (char *)0x0) {
        av_log(0,0x10,"Can not read audio packet beforeaudio codec is known\n");
        return 0xbebbb1b7;
      }
      if (*(char **)(iVar4 + 0x43c) != "time") {
        *puVar8 = uVar2 + 6;
        *(uint *)(iVar4 + 0x454) = *(int *)(iVar4 + 0x454) + (uint)(0xfffffff9 < uVar2);
        *(int *)(iVar4 + 0x458) = *(int *)(iVar4 + 0x458) + -6;
      }
      avio_seek(uVar6);
      iVar5 = *(int *)(iVar4 + 0x458);
      puVar8[0] = 0;
      puVar8[1] = 0;
      iVar1 = av_get_packet(uVar6,param_2,iVar5);
      if (iVar5 != iVar1) {
        return 0xfffffffb;
      }
      pcVar3 = *(char **)(iVar4 + 0x43c);
      iVar5 = *(int *)(iVar4 + 0x440);
      iVar1 = *(int *)(iVar4 + 0x458);
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar4 + 0x448);
      *(int *)(param_2 + 8) = iVar5;
      *(undefined4 *)(param_2 + 0xc) = 0;
      if (pcVar3 == "time") {
        iVar1 = FUN_000ad060((iVar1 - *(int *)(iVar4 + 0x434)) + -6);
        *(int *)(iVar4 + 0x440) = iVar5 + iVar1;
        return 0;
      }
      uVar6 = FUN_000ad060(iVar1);
      iVar1 = FUN_000ad060(uVar6,*(uint *)(iVar4 + 0x430) >> 3);
      *(int *)(iVar4 + 0x440) = iVar5 + iVar1;
      return 0;
    }
    if (*(int *)(iVar4 + 0x474) != 0 || *piVar9 != 0) {
      iVar1 = av_new_packet(param_2,*(int *)(iVar4 + 0x478) + *(int *)(iVar4 + 0x468));
      if (iVar1 != 0) {
        return 0xfffffff4;
      }
      if ((*(int *)(iVar4 + 0x428) != 0) &&
         (__dest = (void *)av_packet_new_side_data(param_2,0,0x400), __dest != (void *)0x0)) {
        memcpy(__dest,(void *)(iVar4 + 0x28),0x400);
        *(undefined4 *)(iVar4 + 0x428) = 0;
      }
      if (*(int *)(iVar4 + 0x42c) != 0) {
        FUN_000a45b4(param_2,0,0,0,0,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
        *(undefined4 *)(iVar4 + 0x42c) = 0;
      }
      uVar10 = *(undefined4 *)(iVar4 + 0x474);
      *(int *)(param_2 + 0x40) = *piVar9;
      *(undefined4 *)(param_2 + 0x44) = uVar10;
      avio_seek(uVar6);
      piVar9[0] = 0;
      piVar9[1] = 0;
      uVar11 = avio_read(uVar6,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(iVar4 + 0x478));
      if ((int)uVar11 == *(int *)(iVar4 + 0x478)) {
        avio_seek(uVar6,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar4 + 0x460),
                  *(undefined4 *)(iVar4 + 0x464),0);
        iVar1 = *(int *)(param_2 + 0x18);
        *(undefined8 *)(iVar4 + 0x460) = 0;
        iVar1 = avio_read(uVar6,iVar1 + *(int *)(iVar4 + 0x478),*(undefined4 *)(iVar4 + 0x468));
        if (iVar1 == *(int *)(iVar4 + 0x468)) {
          uVar7 = *(uint *)(iVar4 + 0x20);
          iVar5 = *(int *)(iVar4 + 0x24);
          uVar2 = *(uint *)(iVar4 + 8);
          iVar1 = *(int *)(iVar4 + 0xc);
          uVar6 = *(undefined4 *)(iVar4 + 0x444);
          *(uint *)(param_2 + 8) = uVar7;
          *(int *)(param_2 + 0xc) = iVar5;
          *(undefined4 *)(param_2 + 0x20) = uVar6;
          *(uint *)(iVar4 + 0x20) = uVar2 + uVar7;
          *(uint *)(iVar4 + 0x24) = iVar1 + iVar5 + (uint)CARRY4(uVar2,uVar7);
          return 0;
        }
      }
      av_free_packet(param_2);
      return 0xfffffffb;
    }
    avio_seek(uVar6,0,*(undefined4 *)(iVar4 + 0x480),*(undefined4 *)(iVar4 + 0x484),0);
    iVar1 = avio_feof(uVar6);
    if (iVar1 != 0) {
      return 0xfffffffb;
    }
    uVar2 = FUN_0004c1c4(iVar4,uVar6,param_2);
    if (uVar2 == 0xffff) {
      return 0xbebbb1b7;
    }
    if (uVar2 == 0xfffe) {
      return 0xfffffffb;
    }
    if (uVar2 == 0xfffd) {
      return 0xfffffff4;
    }
    if (uVar2 == 3) break;
    if ((uVar2 & 0xfffffffd) != 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
