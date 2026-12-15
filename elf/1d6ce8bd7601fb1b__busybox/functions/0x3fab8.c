// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000911d4、FUN_0009e9e4、FUN_0009777e、FUN_0009779a、FUN_00097786，使用字符串 "^Ab:cCf:F:h:Ii:l:m:n:r:R:s:S:v"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0003fab8
// 地址：0x3fab8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fab8(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ushort uVar23;
  bool bVar24;
  bool bVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  undefined8 local_e0;
  uint local_d8;
  char *local_b8;
  byte local_b4;
  byte local_b3;
  uint local_ac [7];
  undefined1 auStack_90 [16];
  uint local_80;

  local_b8 = "";
  uVar28 = 0;
  local_d8 = FUN_000911d4(param_2,"^Ab:cCf:F:h:Ii:l:m:n:r:R:s:S:v",0,0,0,0,0,0,0,&local_b8,0,0,0,0);
  iVar19 = param_2 + DAT_000d91f4 * 4;
  uVar14 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  uVar4 = FUN_0009e9e4(0);
  uVar5 = FUN_0009777e(uVar14,2);
  FUN_0009779a(uVar5,auStack_90,uVar14);
  if ((local_80 & 0xf000) == 0x6000) {
    FUN_00097786(uVar5,0x1268,local_ac,"BLKSSZGET");
    uVar17 = local_ac[0];
    if ((int)local_ac[0] < 0x201) goto LAB_0003fb36;
    FUN_000974ac("for this device sector size is %u",local_ac[0]);
  }
  else {
    if (((local_80 & 0xf000) != 0x8000) && (*(int *)(iVar19 + 4) == 0)) {
      pcVar6 = "image size must be specified";
      goto LAB_0003fb2a;
    }
    local_d8 = local_d8 & 0xfffffffb;
LAB_0003fb36:
    uVar17 = 0x200;
  }
  uVar26 = FUN_0001ada0(uVar5,*(undefined4 *)(iVar19 + 4),1);
  iVar9 = (int)(uVar26 >> 0x20);
  local_e0 = FUN_0008f66c((uint)uVar26,iVar9,uVar17,0);
  iVar10 = (int)(local_e0 >> 0x20);
  uVar18 = (uint)local_e0;
  iVar19 = FUN_00098b08(uVar5,0x301,&local_b4);
  if (((iVar19 == 0) && (local_b3 != 0)) && (uVar23 = (ushort)local_b4, uVar23 != 0)) {
    uVar18 = (uint)local_b3;
LAB_0003fb94:
    if (iVar9 == 0 && (uint)uVar26 < 0x10400000) {
      uVar20 = 1;
    }
    else if (uVar26 < 0x200000000) {
      uVar20 = 8;
    }
    else if (uVar26 < 0x400000000) {
      uVar20 = 0x10;
    }
    else {
      uVar20 = 0x20;
    }
    uVar21 = 0xf8;
  }
  else {
    iVar19 = FUN_00098b08(uVar5,0x801c0204,local_ac);
    if (iVar19 != 0) {
      if (local_e0 == 0x1680) goto LAB_0003fbf2;
      bVar24 = iVar10 == 0;
      if (iVar10 == 0) {
        bVar24 = uVar18 < 0x1681;
      }
      if (bVar24) {
        if (local_e0 == 0xb40) goto LAB_0003fbf2;
        bVar24 = iVar10 == 0;
        if (iVar10 == 0) {
          bVar24 = uVar18 < 0xb41;
        }
        if (bVar24) {
          if (local_e0 == 0x960) goto LAB_0003fe4e;
          bVar24 = iVar10 == 0;
          if (iVar10 == 0) {
            bVar24 = uVar18 < 0x961;
          }
          if (bVar24) {
            if (local_e0 == 0x2d0) goto LAB_0003fe5e;
            if (local_e0 == 0x5a0) goto LAB_0003fe4e;
          }
        }
      }
      uVar23 = 0xff;
      uVar18 = 0x3f;
      goto LAB_0003fb94;
    }
    local_e0 = VectorShiftRight(CONCAT44(local_ac[0],local_ac[0]),0x20);
    if (local_ac[0] == 0x960) {
      uVar18 = 0x960;
LAB_0003fe48:
      local_e0 = (ulonglong)uVar18;
LAB_0003fe4e:
      uVar21 = 0xf9;
    }
    else {
      if (local_ac[0] < 0x961) {
        if (local_ac[0] == 0x2d0) {
          local_e0 = 0x2d0;
LAB_0003fe5e:
          uVar21 = 0xfd;
          goto LAB_0003fbf6;
        }
        if (local_ac[0] == 0x5a0) {
          uVar18 = 0x5a0;
          goto LAB_0003fe48;
        }
      }
LAB_0003fbf2:
      uVar21 = 0xf0;
    }
LAB_0003fbf6:
    uVar23 = 2;
    uVar20 = 1;
    uVar18 = (uint)local_e0 / 0xa0 & 0xffff;
    if (uVar18 < 9) {
      uVar18 = 9;
    }
  }
  uVar2 = (uint)local_e0;
  uVar12 = (uint)local_e0 - 6;
  iVar19 = (local_e0._4_4_ - 1) + (uint)(5 < (uint)local_e0);
  if ((int)(uint)(uVar12 < 4) <= iVar19) {
    uVar22 = 1;
LAB_0003fc30:
    do {
      uVar27 = FUN_0008f66c(uVar12 + uVar22 * -2,iVar19 - (uint)(uVar12 < uVar22 * 2),uVar20,0);
      iVar9 = (int)((ulonglong)uVar27 >> 0x20);
      uVar7 = (uint)uVar27;
      bVar24 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar24 = uVar7 < 0x81000000;
      }
      if (bVar24) {
        uVar15 = ((uVar17 >> 2) + 1 + uVar7) / (uVar17 >> 2) - uVar22;
        if (0 < (int)uVar15) {
          uVar22 = uVar22 + ((uVar15 | 2) >> 1);
          goto LAB_0003fc30;
        }
        if (uVar7 < 0xffffff1) {
          if ((int)(local_d8 << 0xf) < 0) {
            FUN_0009c91e(&DAT_000d9000,
                         "Device \'%s\':\nheads:%u, sectors/track:%u, bytes/sector:%u\nmedia descriptor:%02x\ntotal sectors:%llu, clusters:%u, sectors/cluster:%u\nFATs:2, sectors/FAT:%u\nvolumeID:%08x, label:\'%s\'\n"
                         ,uVar14,uVar23,uVar18,uVar17,uVar21,uVar28,(uint)local_e0,local_e0._4_4_,
                         uVar7,uVar20,uVar22,uVar4,local_b8);
          }
          puVar8 = (uint *)FUN_000976be(uVar17 * (uVar20 | 6));
          FUN_0008b908(puVar8,&DAT_000abf4a);
          *(short *)((int)puVar8 + 0xb) = (short)uVar17;
          *(undefined1 *)((int)puVar8 + 0xe) = 6;
          *(undefined1 *)((int)puVar8 + 0xf) = 0;
          *(undefined1 *)(puVar8 + 4) = 2;
          *(undefined1 *)(puVar8 + 0xb) = 2;
          *(undefined1 *)(puVar8 + 0xc) = 1;
          bVar24 = local_e0._4_4_ == 0;
          *(char *)((int)puVar8 + 0xd) = (char)uVar20;
          bVar25 = (uint)local_e0 < 0x10000;
          *(char *)((int)puVar8 + 0x15) = (char)uVar21;
          if (bVar24 && bVar25) {
            local_e0._4_4_ = (uint)(ushort)local_e0;
          }
          *(undefined1 *)((int)puVar8 + 0x32) = 3;
          if (bVar24 && bVar25) {
            *(short *)((int)puVar8 + 0x13) = (short)local_e0._4_4_;
          }
          *(undefined1 *)((int)puVar8 + 0x2d) = 0;
          puVar16 = (undefined1 *)((int)puVar8 + uVar17);
          *(undefined1 *)((int)puVar8 + 0x2e) = 0;
          *(undefined1 *)((int)puVar8 + 0x2f) = 0;
          *(undefined1 *)((int)puVar8 + 0x31) = 0;
          *(undefined1 *)((int)puVar8 + 0x33) = 0;
          *(undefined1 *)((int)puVar8 + 0x42) = 0x29;
          puVar8[8] = uVar2;
          builtin_strncpy((char *)((int)puVar8 + 0x52),"FAT3",4);
          *(undefined4 *)((int)puVar8 + 0x43) = uVar4;
          builtin_strncpy((char *)((int)puVar8 + 0x56),"2   ",4);
          *(short *)(puVar8 + 6) = (short)uVar18;
          *(ushort *)((int)puVar8 + 0x1a) = uVar23;
          puVar8[9] = uVar22;
          FUN_0008ba74((int)puVar8 + 0x47,local_b8,0xb);
          pcVar6 = (char *)((int)puVar8 + 0x5a);
          pcVar3 = (char *)&DAT_000ac2c1;
          do {
            pcVar13 = pcVar3;
            pcVar11 = pcVar6;
            pcVar6 = pcVar11 + 4;
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
            pcVar3 = pcVar13 + 4;
          } while (pcVar13 + 4 != "\r\n");
          cVar1 = pcVar13[6];
          pcVar6[0] = '\r';
          pcVar6[1] = '\n';
          pcVar11[6] = cVar1;
          *(undefined1 *)((int)puVar8 + 0x1fe) = 0x55;
          *(undefined1 *)((int)puVar8 + 0x1ff) = 0xaa;
          *puVar16 = 0x52;
          puVar16[1] = 0x52;
          puVar16[2] = 0x61;
          puVar16[0x1e7] = 0x61;
          puVar16[3] = 0x41;
          puVar16[0x1e4] = 0x72;
          *(uint *)(puVar16 + 0x1e8) = uVar7 - 1;
          puVar16[0x1e5] = 0x72;
          puVar16[0x1e6] = 0x41;
          puVar16[0x1ec] = 2;
          puVar16[0x1ed] = 0;
          puVar16[0x1ee] = 0;
          puVar16[0x1ef] = 0;
          puVar16[0x1fe] = 0x55;
          puVar16[0x1ff] = 0xaa;
          FUN_00080e00(uVar5,puVar8);
          FUN_00080e00(uVar5,puVar8,uVar17 * 3);
          FUN_0008b6e8(puVar8,0,uVar17 << 1);
          *puVar8 = uVar21 | 0xfffff00;
          puVar8[1] = 0xffffffff;
          puVar8[2] = 0xffffff8;
          FUN_00080e00(uVar5,puVar8,uVar17);
          for (uVar18 = 1; uVar18 < uVar22; uVar18 = uVar18 + 1) {
            FUN_00080e00(uVar5,puVar16,uVar17);
          }
          FUN_00080e00(uVar5,puVar8,uVar17);
          for (uVar18 = 1; uVar18 < uVar22; uVar18 = uVar18 + 1) {
            FUN_00080e00(uVar5,puVar16,uVar17);
          }
          FUN_0008b6e8(puVar8,0,uVar20 * uVar17);
          if (*local_b8 != '\0') {
            FUN_0008ba74(puVar8,local_b8,0xb);
            *(undefined1 *)((int)puVar8 + 0xb) = 8;
          }
          FUN_00080e00(uVar5,puVar8,uVar20 * uVar17);
          return 0;
        }
      }
      if (uVar20 == 0x80) goto code_r0x0003fe84;
      uVar20 = (uVar20 & 0x7f) << 1;
      uVar22 = uVar22 >> 1 | 1;
    } while( true );
  }
  pcVar6 = "the image is too small for FAT32";
LAB_0003fb2a:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar6);
code_r0x0003fe84:
  pcVar6 = "can\'t make FAT32 with >128 sectors/cluster";
  goto LAB_0003fb2a;
}
