// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_seek、FUN_0009f3ec、av_log、avpriv_set_pts_info，使用字符串 "invalid fps: %d "，并访问全局量 LAB_000a819c，根据条件分支处理。
// 名称：FUN_000a806c
// 地址：0xa806c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a806c(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined8 uVar11;
  uint local_30;
  uint uStack_2c;

  puVar6 = *(uint **)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  puVar4 = (uint *)avformat_new_stream(param_1,0);
  if (puVar4 != (uint *)0x0) {
    uVar9 = puVar4[2];
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar6[5] = *puVar4;
    *(undefined4 *)(uVar9 + 0x30) = 0x2d;
    *(undefined4 *)(uVar9 + 8) = 0;
    *(undefined4 *)(uVar9 + 0x34) = 0;
    avio_seek(uVar8,0,0x14,0,0);
    iVar5 = FUN_0009f3ec(puVar4[2],uVar8,0x2a);
    if (-1 < iVar5) {
      uVar9 = puVar4[2];
      puVar10 = *(ushort **)(uVar9 + 0x60);
      *(uint *)(uVar9 + 0x78) = (uint)puVar10[3];
      *(uint *)(uVar9 + 0x7c) = (uint)puVar10[4];
      uVar3 = puVar10[6];
      uVar1 = puVar10[2];
      puVar4[0xe] = (uint)uVar1;
      puVar4[0xf] = 0;
      puVar4[0x10] = (uint)uVar1;
      puVar4[0x11] = 0;
      if (0x1d < (byte)uVar3 - 1) {
        av_log(param_1,0x10,"invalid fps: %d\n",(uint)(byte)uVar3);
        return 0xbebbb1b7;
      }
      avpriv_set_pts_info(puVar4,0x40,1);
      uVar9 = *(uint *)(param_1 + 0x14);
      *puVar6 = (uint)*puVar10;
      puVar6[3] = (uint)puVar10[0xc];
      puVar6[2] = (uint)(byte)puVar10[0xd];
      puVar6[1] = (uint)*(byte *)((int)puVar10 + 0x1b);
      puVar6[4] = 0xffffffff;
      *(uint *)(param_1 + 0x14) = uVar9 | 1;
      do {
        uVar11 = avio_read(uVar8,&local_30,8);
joined_r0x000a814c:
        uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 8) {
          return 0xfffffffb;
        }
        uVar9 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
                local_30 >> 0x18;
        uVar7 = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 |
                (uStack_2c >> 0x10 & 0xff) << 8 | uStack_2c >> 0x18;
        if (uVar9 == 0x46494e46) {
          avio_skip(uVar8,uVar2,uVar7,0);
          return 0;
        }
        if (0x46494e46 < uVar9) {
          uVar9 = uVar9 + 0xafb6b1bc;
          if (4 < uVar9) goto LAB_000a819c;
LAB_000a816a:
          if ((1 << (uVar9 & 0xff) & 0x15U) == 0) goto LAB_000a819c;
LAB_000a8176:
          avio_skip(uVar8,uVar2,uVar7,0);
          uVar11 = avio_read(uVar8,&local_30,8);
          goto joined_r0x000a814c;
        }
        if (0x43494e48 < uVar9) {
          if (uVar9 != 0x434d4453) goto LAB_000a819c;
          goto LAB_000a8176;
        }
        if (0x43494e43 < uVar9) {
          uVar9 = uVar9 + 0xb1bc;
          goto LAB_000a816a;
        }
LAB_000a819c:
        av_log(param_1,0x10," note: unknown chunk seen (%c%c%c%c)\n",local_30 & 0xff,
               local_30 >> 8 & 0xff,local_30 >> 0x10 & 0xff,local_30 >> 0x18);
        avio_skip(uVar8,extraout_r1,uVar7,0);
      } while( true );
    }
  }
  return 0xfffffff4;
}
