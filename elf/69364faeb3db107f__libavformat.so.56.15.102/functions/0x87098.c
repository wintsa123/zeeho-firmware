// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avio_open_dyn_buf、avio_write、avio_close_dyn_buf、av_free，使用字符串 "Too short RTP/H.261 packet, got %d bytes "，并访问全局量 LAB_00087184，根据条件分支处理。
// 名称：FUN_00087098
// 地址：0x87098
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00087098(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                 int *param_5,byte *param_6,int param_7,undefined4 param_8,int param_9)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 local_2c [2];

  iVar2 = *param_2;
  if (iVar2 == 0) {
LAB_00087184:
    if (param_7 < 5) {
LAB_00087188:
      av_log(param_1,0x10,"Too short RTP/H.261 packet, got %d bytes\n",param_7);
      return 0xbebbb1b7;
    }
    uVar11 = (*param_6 & 0x1f) >> 2;
    bVar1 = *param_6 >> 5;
    puVar7 = (uint *)(uint)bVar1;
    if ((((param_6[2] & 0x7f) >> 2 != 0 || (bVar1 != 0 || param_6[1] >> 4 != 0)) ||
        (char)param_6[2] < '\0') || (param_6[1] & 0xf) != 0) {
      return 0xfffffff5;
    }
    uVar8 = avio_open_dyn_buf(param_2);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    puVar3 = (uint *)param_2[2];
    iVar2 = *param_2;
    param_2[3] = *param_5;
    if (puVar3 != (uint *)0x0 || puVar7 != (uint *)0x0) goto LAB_000870da;
LAB_000871f6:
    puVar12 = (uint *)(param_6 + 4);
    param_7 = param_7 + -4;
    if (uVar11 != 0) {
LAB_000871fc:
      iVar6 = param_7 + -1;
      avio_write(iVar2,puVar12,iVar6);
      goto LAB_0008720a;
    }
LAB_00087146:
    avio_write(iVar2,puVar12,param_7);
    if (-1 < param_9 << 0x1e) {
      return 0xfffffff5;
    }
    if (param_2[2] == 0) goto LAB_0008715a;
    uVar11 = (uint)*(byte *)(param_2 + 1);
  }
  else {
    if (param_2[3] != *param_5) {
      avio_close_dyn_buf(iVar2,local_2c);
      av_free(local_2c[0]);
      *param_2 = 0;
      goto LAB_00087184;
    }
    if (param_7 < 5) goto LAB_00087188;
    puVar3 = (uint *)param_2[2];
    uVar11 = (*param_6 & 0x1f) >> 2;
    puVar7 = (uint *)(uint)(*param_6 >> 5);
    if (puVar3 == (uint *)0x0 && puVar7 == (uint *)0x0) goto LAB_000871f6;
LAB_000870da:
    puVar12 = (uint *)(param_6 + 4);
    if (puVar3 != puVar7) {
      puVar9 = (uint *)((param_7 + -4) * 8 - uVar11);
      if ((int)puVar9 < 0x7ffffff8) {
        puVar13 = puVar9 + 2;
        puVar10 = puVar12;
      }
      else {
        puVar10 = (uint *)0x0;
        puVar13 = (uint *)0x8;
        puVar9 = puVar10;
      }
      if (puVar3 != (uint *)0x0) {
        uVar11 = *puVar10;
        puVar4 = (uint *)((8 - (int)puVar3) + (int)puVar7);
        uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18) << (int)puVar7;
        puVar7 = puVar4;
        if (puVar13 <= puVar4) {
          puVar7 = puVar13;
        }
        *(byte *)(param_2 + 1) =
             *(byte *)(param_2 + 1) | (byte)(uVar11 >> ((uint)(puVar3 + 6) & 0xff));
        avio_w8();
        iVar2 = *param_2;
      }
      while (iVar6 = (int)puVar9 - (int)puVar7, 7 < iVar6) {
        puVar3 = puVar7 + 2;
        uVar11 = (uint)puVar7 & 7;
        uVar8 = *(uint *)((int)puVar10 + ((uint)puVar7 >> 3));
        puVar7 = puVar3;
        if (puVar13 <= puVar3) {
          puVar7 = puVar13;
        }
        avio_w8(iVar2,((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << uVar11) >> 0x18);
        iVar2 = *param_2;
      }
      param_2[2] = iVar6;
      if (iVar6 != 0) {
        uVar11 = *(uint *)((int)puVar10 + ((uint)puVar7 >> 3));
        *(char *)(param_2 + 1) =
             (char)((((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << ((uint)puVar7 & 7)) >> (0x20U - iVar6 & 0xff)) <<
                   (8U - iVar6 & 0xff));
      }
      param_7 = 0;
      goto LAB_00087146;
    }
    param_7 = param_7 + -5;
    bVar1 = param_6[4];
    param_2[2] = 0;
    *(byte *)(param_2 + 1) = bVar1 & (byte)(0xff >> (int)puVar7) | *(byte *)(param_2 + 1);
    puVar12 = (uint *)(param_6 + 5);
    avio_w8(iVar2);
    if (uVar11 == 0) {
      iVar2 = *param_2;
      goto LAB_00087146;
    }
    iVar6 = -1;
    if (param_7 != 0) {
      iVar2 = *param_2;
      goto LAB_000871fc;
    }
LAB_0008720a:
    param_2[2] = 8 - uVar11;
    uVar11 = (uint)*(byte *)((int)puVar12 + iVar6) & 0xff << uVar11;
    *(char *)(param_2 + 1) = (char)uVar11;
    if (-1 < param_9 << 0x1e) {
      return 0xfffffff5;
    }
  }
  avio_w8(*param_2,uVar11);
LAB_0008715a:
  uVar5 = *param_3;
  param_2[2] = 0;
  uVar11 = FUN_000867c0(param_4,param_2,uVar5);
  return uVar11 & (int)uVar11 >> 0x1f;
}
