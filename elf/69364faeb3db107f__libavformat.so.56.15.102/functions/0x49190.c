// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、av_get_packet、FUN_000ad060、avio_rl32、avio_read，使用字符串 "incomplete packet "，并访问全局量 LAB_00049262，根据条件分支处理。
// 名称：FUN_00049190
// 地址：0x49190
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00049190(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__dest;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  byte bStack_721;
  uint local_720 [191];
  undefined4 uStack_424;
  uint local_420 [256];

  puVar10 = *(undefined4 **)(param_1 + 0xc);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = avio_feof(uVar11);
  if (iVar2 != 0) goto LAB_00049262;
  if (puVar10[6] == 0) {
    puVar1 = puVar10 + 2;
    if (puVar10[5] != 0) {
      puVar1 = puVar10 + 3;
    }
    uVar9 = *puVar1;
    uVar3 = av_get_packet(uVar11,param_2,uVar9);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar11 = puVar10[4];
    *(undefined4 *)(param_2 + 0x20) = puVar10[1];
    uVar11 = FUN_000ad060(uVar9,uVar11);
    uVar3 = puVar10[5];
    *(undefined4 *)(param_2 + 0x30) = uVar11;
    puVar10[5] = uVar3 ^ 1;
    goto LAB_000491dc;
  }
  iVar2 = avio_rl32(uVar11);
  if (iVar2 == 2) {
    return 0xfffffffb;
  }
  if (iVar2 == 1) {
    uVar3 = avio_read(uVar11,local_720,0x300);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (uVar3 != 0x300) {
      av_log(param_1,0x10,"incomplete packet\n");
      return 0xfffffffb;
    }
    pbVar8 = &bStack_721;
LAB_000492a8:
    pbVar8 = pbVar8 + 1;
    if (*pbVar8 < 0x40) goto LAB_000492a4;
    puVar5 = &uStack_424;
    puVar7 = local_720;
    do {
      puVar6 = (uint *)((int)puVar7 + 3);
      puVar5 = puVar5 + 1;
      *puVar5 = (uint)(byte)*puVar7 << 0x10 | (uint)*(byte *)((int)puVar7 + 1) << 8 |
                (uint)*(byte *)((int)puVar7 + 2) | 0xff000000;
      puVar7 = puVar6;
    } while (local_420 != puVar6);
  }
  goto LAB_00049204;
LAB_000492a4:
  if ((byte *)((int)&uStack_424 + 3) == pbVar8) goto LAB_00049300;
  goto LAB_000492a8;
LAB_00049300:
  puVar5 = &uStack_424;
  puVar7 = local_720;
  do {
    puVar6 = (uint *)((int)puVar7 + 3);
    uVar3 = ((byte)*puVar7 & 0x3f) << 0x12 | (*(byte *)((int)puVar7 + 1) & 0x3f) << 10 |
            (*(byte *)((int)puVar7 + 2) & 0x3f) << 2;
    puVar5 = puVar5 + 1;
    *puVar5 = (uVar3 & 0xc0c0c0) >> 6 | uVar3 | 0xff000000;
    puVar7 = puVar6;
  } while (local_420 != puVar6);
LAB_00049204:
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x34) == 0) {
    uVar12 = avio_rl32(uVar11);
    uVar3 = (int)uVar12 - 4;
    if (0x7ffffff7 < uVar3) {
      av_log(param_1,0x10,"invalid chunk size: %u\n",(int)uVar12);
      return 0xbebbb1b7;
    }
    avio_skip(uVar11,(int)((ulonglong)uVar12 >> 0x20),4,0);
    uVar4 = av_get_packet(uVar11,param_2,uVar3);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if (uVar3 != uVar4) {
      av_log(param_1,0x10,"incomplete packet\n");
      av_free_packet(param_2);
      return 0xfffffffb;
    }
    if (iVar2 == 1) {
      __dest = (void *)av_packet_new_side_data(param_2,0,0x400);
      if (__dest == (void *)0x0) {
        av_free_packet(param_2);
        return 0xfffffff4;
      }
      memcpy(__dest,local_420,0x400);
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
    }
    uVar11 = *puVar10;
    *(undefined4 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x20) = uVar11;
LAB_000491dc:
    if (puVar10[7] != 0) {
      puVar10[6] = puVar10[6] ^ 1;
    }
    return 0;
  }
  av_log(param_1,0x10,"incomplete packet\n");
LAB_00049262:
  uVar3 = *(uint *)(*(int *)(param_1 + 0x10) + 0x4c);
  if (uVar3 == 0) {
    return 0xdfb9b0bb;
  }
  return uVar3;
}
