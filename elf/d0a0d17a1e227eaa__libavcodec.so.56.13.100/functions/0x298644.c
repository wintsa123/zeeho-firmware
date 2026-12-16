// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00297f88、FUN_0029804c、FUN_00340694、av_log、abort，使用字符串 "implicit_rect && used_rects > 0 "，并访问全局量 LAB_00298938，根据条件分支处理。
// 名称：FUN_00298644
// 地址：0x298644
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00298644(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  void *pvVar17;
  uint uVar18;
  undefined2 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  uint *puVar23;
  int *piVar24;
  ushort *puVar25;
  ushort *puVar26;
  uint uVar27;
  undefined2 *puVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  uint uVar33;
  undefined2 *puVar34;
  bool bVar35;
  bool bVar36;
  uint local_234;
  ushort *local_230;
  uint local_22c;
  uint local_224;
  uint local_218;
  int local_20c;
  ushort *local_1f0;
  byte *local_1ec;
  ushort *local_1e8;
  ushort *local_1e4;
  byte *local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  uint local_1c8;
  ushort **local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int local_1b8 [4];
  undefined4 local_1a8;

  local_234 = *(uint *)(param_4 + 0x1c);
  puVar26 = *(ushort **)(param_4 + 0x18);
  if (0xfffffff < local_234) {
    return -0x41444e49;
  }
  local_1d8 = local_234 * 8;
  if (0x7ffffff7 < local_1d8 || puVar26 == (ushort *)0x0) {
    return -0x41444e49;
  }
  local_1e0 = (byte *)((int)puVar26 + ((int)local_1d8 >> 3));
  local_1d4 = local_1d8 + 8;
  uVar8 = *(uint *)(param_1 + 0x3c);
  uVar15 = (uint)(byte)((byte)*puVar26 >> 7);
  if (uVar15 == 0) {
    iVar13 = 3;
    local_224 = ((byte)*puVar26 & 0x7f) >> 6;
    local_230 = (ushort *)(((byte)*puVar26 & 0x3f) >> 5);
    uVar12 = ((byte)*puVar26 & 0x1f) >> 4;
LAB_00298938:
    uVar20 = iVar13 + 1;
    local_1dc = uVar20;
    if (uVar12 != 0) {
      uVar27 = uVar20;
      if ((int)uVar20 < (int)local_1d4) {
        uVar27 = iVar13 + 2;
      }
      if ((int)uVar20 < (int)local_1d4) {
        local_1dc = uVar27;
      }
      uVar12 = (uint)*(byte *)((int)puVar26 + (uVar20 >> 3)) << (uVar20 & 7);
      goto LAB_00298976;
    }
    iVar13 = 0;
    local_22c = 0;
  }
  else {
    uVar27 = uVar8;
    if (local_1d4 == 8) {
      uVar27 = 8;
    }
    local_224 = (uint)(*(byte *)((int)puVar26 + 1) >> 7);
    local_1dc = local_1d4;
    uVar12 = local_224;
    if (local_1d4 != 8) {
      if ((int)local_1d4 < 10) {
        uVar27 = 9;
      }
      uVar12 = (*(byte *)((int)puVar26 + 1) & 0x7f) >> 6;
      local_1dc = 9;
      if (9 < (int)local_1d4) {
        iVar13 = 9;
        local_230 = (ushort *)0x0;
        goto LAB_00298938;
      }
    }
    if (uVar12 == 0) {
      iVar13 = 0;
      local_230 = (ushort *)0x0;
      local_22c = 0;
      uVar20 = uVar27;
    }
    else {
      local_230 = (ushort *)0x0;
      uVar12 = (uint)*(byte *)((int)puVar26 + (uVar27 >> 3)) << (uVar27 & 7);
LAB_00298976:
      local_22c = (uVar12 & 0xff) >> 7;
      iVar13 = 1;
      uVar20 = uVar27;
    }
  }
  uVar12 = *(uint *)(uVar8 + 0x31f8);
  if ((int)uVar12 < 1) {
    if (uVar12 != 0) {
      uVar27 = uVar20 >> 3;
      uVar33 = uVar20 & 7;
      iVar22 = ((uint)*(byte *)((int)puVar26 + uVar27) << uVar33) << 0x18;
      if ((int)local_1dc < (int)local_1d4) {
        local_1dc = uVar20 + 1;
        if (-1 < iVar22) goto LAB_00298baa;
        uVar27 = local_1dc >> 3;
        uVar33 = local_1dc & 7;
        uVar18 = -((int)(((uint)*(byte *)((int)puVar26 + uVar27) << uVar33) << 0x18) >> 0x1f);
        if ((int)local_1d4 <= (int)local_1dc) {
          uVar20 = local_1dc;
          goto LAB_0029943a;
        }
        uVar16 = uVar20 + 2;
        uVar33 = uVar16 & 7;
        puVar23 = (uint *)((int)puVar26 + (uVar16 >> 3));
        if (uVar18 != 0) {
          if ((int)uVar16 < (int)local_1d4) {
            uVar20 = uVar20 + 3;
          }
          else {
            uVar20 = uVar16;
          }
          uVar27 = (uint)*(byte *)((int)puVar26 + (uVar16 >> 3)) << uVar33;
          if ((int)uVar16 < (int)local_1d4) {
            puVar23 = (uint *)((int)puVar26 + (uVar20 >> 3));
            uVar33 = uVar20 & 7;
          }
          goto LAB_0029944a;
        }
        uVar20 = uVar16;
LAB_002994da:
        uVar27 = *puVar23;
        local_1dc = uVar20 + 8;
        if (local_1d4 <= uVar20 + 8) {
          local_1dc = local_1d4;
        }
        uVar27 = (((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
                   uVar27 >> 0x18) << uVar33) >> 0x18) << 4;
        *(uint *)(uVar8 + 0x2db8) = uVar27;
      }
      else if (iVar22 < 0) {
        uVar18 = ((uint)*(byte *)((int)puVar26 + uVar27) << uVar33 & 0xff) >> 7;
LAB_0029943a:
        puVar23 = (uint *)((int)puVar26 + uVar27);
        if (uVar18 == 0) goto LAB_002994da;
        uVar27 = (uint)(byte)*puVar23 << uVar33;
LAB_0029944a:
        uVar18 = *puVar23;
        if ((uVar27 & 0xff) >> 7 == 0) {
          local_1dc = uVar20 + 0xc;
          if (local_1d4 <= uVar20 + 0xc) {
            local_1dc = local_1d4;
          }
          uVar27 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << uVar33) >> 0x14;
          *(uint *)(uVar8 + 0x2db8) = uVar27;
        }
        else {
          local_1dc = uVar20 + 0x10;
          if (local_1d4 <= uVar20 + 0x10) {
            local_1dc = local_1d4;
          }
          uVar27 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << uVar33) >> 0x10;
          *(uint *)(uVar8 + 0x2db8) = uVar27;
        }
      }
      else {
LAB_00298baa:
        if (uVar15 == 0) {
          uVar27 = *(uint *)(uVar8 + 0x2db8);
        }
        else {
          uVar27 = *(int *)(param_1 + 0x7c) / 2;
          *(uint *)(uVar8 + 0x2db8) = uVar27;
        }
      }
      if ((int)uVar27 < (int)(uint)(local_22c == 0)) {
        return -0x41444e49;
      }
      goto LAB_00298700;
    }
    uVar27 = *(uint *)(param_1 + 0x7c);
    *(uint *)(uVar8 + 0x2db8) = uVar27;
  }
  else {
    *(uint *)(uVar8 + 0x2db8) = uVar12;
    uVar27 = uVar12;
LAB_00298700:
    if (*(int *)(param_1 + 0x7c) <= (int)uVar27) {
      return -0x41444e49;
    }
  }
  if (((-local_1dc & 7) != 0) && (local_1dc = local_1dc + (-local_1dc & 7), local_1d4 <= local_1dc))
  {
    local_1dc = local_1d4;
  }
  iVar22 = (int)local_1dc >> 3;
  local_234 = local_234 - iVar22;
  puVar25 = (ushort *)((int)puVar26 + iVar22);
  if ((int)local_234 < 1) {
    return -0x41444e49;
  }
  local_1e4 = puVar26;
  if (local_22c == 0) {
    iVar6 = *(int *)(uVar8 + 0x2dbc);
    *(undefined4 *)(param_1 + 0x8c) = 2;
    if (*(int *)(iVar6 + 0x50) != 2) goto LAB_00298a36;
LAB_00298a3a:
    if (local_224 == 0) {
      local_218 = local_224;
      bVar35 = false;
    }
    else {
      local_1f0 = (ushort *)((int)puVar25 + 3);
      local_1cc = 0xffffff;
      local_1ec = (byte *)(local_234 + 2 + (int)puVar25);
      local_1d0 = 0;
      local_1c4 = &local_1f0;
      local_218 = 0;
      local_1c8 = (uint)*(byte *)((int)puVar25 + 1) << 8 |
                  (uint)*(byte *)((int)puVar26 + iVar22) << 0x10 | (uint)(byte)puVar25[1];
      local_1c0 = 0x297e51;
      local_1bc = 0x29804d;
      local_1e8 = puVar25;
      iVar22 = FUN_00297f88(&local_1d0);
      piVar24 = local_1b8;
      while (iVar6 = FUN_00297f88(&local_1d0), iVar6 != 0) {
        if (local_218 == 0x14) {
          return -0x41444e49;
        }
        if (local_218 == 0) {
          local_1b8[1] = FUN_0029804c(&local_1d0,*(undefined4 *)(param_1 + 0x78));
        }
        else {
          iVar30 = piVar24[-4];
          iVar6 = FUN_0029804c(&local_1d0,*(int *)(param_1 + 0x78) - iVar30);
          piVar24[1] = iVar30 + iVar6;
        }
        iVar6 = FUN_0029804c(&local_1d0,*(undefined4 *)(param_1 + 0x7c));
        iVar30 = *(int *)(param_1 + 0x78);
        local_218 = local_218 + 1;
        piVar24[2] = iVar6;
        iVar30 = FUN_0029804c(&local_1d0,iVar30 - piVar24[1]);
        iVar9 = *(int *)(param_1 + 0x7c);
        piVar24[3] = iVar30 + 1;
        iVar6 = FUN_0029804c(&local_1d0,iVar9 - iVar6);
        piVar24[4] = iVar6 + 1;
        piVar24 = piVar24 + 5;
      }
      bVar35 = iVar22 == 0;
      if (local_218 != 0 && bVar35) {
        pcVar14 = "implicit_rect && used_rects > 0\n";
        goto LAB_0029948c;
      }
      if (iVar22 == 0) {
        local_1a8 = *(undefined4 *)(param_1 + 0x7c);
        local_1b8[3] = *(undefined4 *)(param_1 + 0x78);
        local_1b8[1] = iVar22;
        local_1b8[2] = iVar22;
        iVar22 = FUN_00297f88(&local_1d0);
        local_20c = iVar22 + -1;
        if (local_20c == 0) {
          local_20c = FUN_0029804c(&local_1d0,0x100);
        }
        local_1b8[0] = FUN_0029804c(&local_1d0,2);
        local_218 = 1;
      }
      else if (local_218 != 0) {
        iVar22 = 0;
        do {
          iVar6 = FUN_00297f88(&local_1d0);
          if (iVar6 != 0) {
            pcVar14 = "Unexpected grandchildren\n";
            goto LAB_0029948c;
          }
          if (iVar22 == 0) {
            iVar6 = FUN_00297f88(&local_1d0);
            local_20c = iVar6 + -1;
            if (local_20c == 0) {
              local_20c = FUN_0029804c(&local_1d0,0x100);
            }
          }
          iVar6 = FUN_0029804c(&local_1d0,2);
          iVar30 = iVar22 + 1;
          local_1b8[iVar22 * 5] = iVar6;
          iVar22 = iVar30;
        } while (iVar30 < (int)local_218);
      }
      iVar22 = (int)local_1cc._2_2_ - (int)local_1d0._2_2_;
      iVar6 = 1;
      iVar30 = iVar22 * 0x1000000;
      while (-1 < iVar30) {
        iVar6 = iVar6 + 1;
        iVar30 = iVar22 << 0x19;
        iVar22 = iVar22 << 1;
      }
      iVar22 = (uint)(local_1d0._2_2_ + 1 == (int)local_1cc._2_2_) +
               (iVar6 + ((int)*local_1c4 + (-3 - (int)local_1c4[2])) * 8 + 7 >> 3);
      local_234 = local_234 - iVar22;
      puVar25 = (ushort *)((int)puVar25 + iVar22);
      if ((int)local_234 < 1) {
        return -0x41444e49;
      }
    }
    *(undefined4 *)(uVar8 + 0x31f0) = 0;
    *(undefined4 *)(uVar8 + 0x31ec) = 0;
    if (((local_22c ^ 1) & uVar15) != 0) {
      iVar22 = *(int *)(uVar8 + 0x31e4);
      if (iVar22 != 0) {
        uVar12 = (uint)(byte)*puVar25;
        if (iVar22 < (int)uVar12) {
          return -0x41444e49;
        }
        iVar6 = (short)(ushort)(byte)*puVar25 * 3 + 1;
        if ((int)local_234 <= iVar6) {
          return -0x41444e49;
        }
        if (uVar12 != 0) {
          puVar10 = (uint *)(uVar8 + 0x2dc4 + (0x100 - iVar22) * 4);
          puVar23 = puVar10;
          puVar26 = puVar25;
          do {
            puVar2 = puVar26 + 1;
            pbVar3 = (byte *)((int)puVar26 + 1);
            puVar26 = (ushort *)((int)puVar26 + 3);
            puVar11 = puVar23 + 1;
            *puVar23 = (uint)(byte)*puVar2 << 8 | (uint)*pbVar3 << 0x10 | (uint)*(byte *)puVar26;
            puVar23 = puVar11;
          } while (puVar11 != puVar10 + uVar12);
          local_230 = (ushort *)((int)puVar25 + iVar6);
          local_234 = local_234 - iVar6;
          iVar22 = *(int *)(uVar8 + 0x31ec);
          goto LAB_00298ac4;
        }
        local_234 = local_234 - iVar6;
        puVar25 = (ushort *)((int)puVar25 + iVar6);
      }
      goto LAB_00298766;
    }
    if (local_230 == (ushort *)0x0) goto LAB_00298766;
    local_230 = puVar25 + 2;
    local_234 = local_234 - 4;
    if ((int)local_234 < 1) {
      return -0x41444e49;
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    iVar22 = ((*puVar25 & 0xff) << 8 | (uint)(*puVar25 >> 8)) - *(int *)(param_1 + 0x78);
    *(int *)(uVar8 + 0x31ec) = iVar22;
    *(uint *)(uVar8 + 0x31f0) = ((puVar25[1] & 0xff) << 8 | (uint)(puVar25[1] >> 8)) - iVar6;
LAB_00298ac4:
    if ((-1 < iVar22) && (-1 < *(int *)(uVar8 + 0x31f0))) {
      puVar25 = local_230;
      goto LAB_00298766;
    }
    uVar21 = *(undefined4 *)(uVar8 + 0x31c4);
    *(undefined4 *)(uVar8 + 0x31c4) = *(undefined4 *)(uVar8 + 0x31c8);
    *(undefined4 *)(uVar8 + 0x31c8) = uVar21;
    iVar22 = FUN_00340694(param_1,param_2,1);
    if (iVar22 < 0) {
      return iVar22;
    }
    iVar9 = **(int **)(uVar8 + 0x2dbc);
    if (iVar9 == 0) {
      pcVar14 = "Missing keyframe\n";
LAB_0029948c:
      av_log(param_1,0x10,pcVar14);
      return -0x41444e49;
    }
    iVar6 = param_2[8];
    if (iVar6 != (*(int **)(uVar8 + 0x2dbc))[8]) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","frame->linesize[0] == ctx->last_pic->linesize[0]"
             ,"libavcodec/mss2.c",0x25b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar12 = *(uint *)(param_1 + 0x7c);
    iVar30 = uVar12 - 1;
    iVar22 = iVar30 * iVar6;
    *(int *)(uVar8 + 0x31dc) = iVar9 + iVar22;
  }
  else {
    if (local_224 != 0 || local_230 != (ushort *)0x0) {
      return -0x41444e49;
    }
    if ((uVar12 != 0) && (uVar27 != 0)) {
      return -0x41444e49;
    }
    iVar6 = *(int *)(uVar8 + 0x2dbc);
    *(undefined4 *)(param_1 + 0x8c) = 0x2e;
    if (*(int *)(iVar6 + 0x50) != 0x2e) {
LAB_00298a36:
      av_frame_unref();
      goto LAB_00298a3a;
    }
    bVar35 = false;
    *(undefined4 *)(uVar8 + 0x31f0) = 0;
    *(undefined4 *)(uVar8 + 0x31ec) = 0;
    local_218 = 0;
LAB_00298766:
    iVar22 = FUN_003409a8(param_1,*(undefined4 *)(uVar8 + 0x2dbc));
    if (iVar22 < 0) {
      return iVar22;
    }
    iVar22 = av_frame_ref(param_2,*(undefined4 *)(uVar8 + 0x2dbc));
    if (iVar22 < 0) {
      return iVar22;
    }
    uVar12 = *(uint *)(param_1 + 0x7c);
    iVar6 = param_2[8];
    iVar30 = uVar12 - 1;
    *(undefined4 *)(uVar8 + 0x31dc) = 0;
    iVar22 = iVar30 * iVar6;
    local_230 = puVar25;
  }
  iVar9 = *param_2;
  *(int *)(uVar8 + 0x31e0) = -iVar6;
  puVar34 = (undefined2 *)(iVar9 + iVar22);
  *(undefined2 **)(uVar8 + 0x31d8) = puVar34;
  param_2[0x16] = 2 - uVar15;
  param_2[0x15] = uVar15;
  if (local_22c == 0) {
    if (uVar15 != 0) {
      *(undefined4 *)(uVar8 + 0x31f4) = 0;
      FUN_00296fb8(uVar8 + 0x3390);
      if (*(int *)(uVar8 + 0x31f8) != 0) {
        FUN_00296fb8(&UNK_0002c2d8 + uVar8);
      }
    }
    if (iVar13 == 0) {
      bVar35 = (bool)(bVar35 ^ 1);
      if (local_20c != -1) {
        bVar35 = true;
      }
      if (!bVar35) {
        memset(*(void **)(uVar8 + 0x31c4),0,*(int *)(param_1 + 0x7c) * *(int *)(uVar8 + 0x31cc));
        goto LAB_00298de6;
      }
      if (*(int *)(uVar8 + 0x31f4) != 0) {
        return -0x41444e49;
      }
      iVar22 = local_234 + 2;
      if (iVar22 < 0) goto LAB_002995de;
      local_1ec = (byte *)((int)local_230 + iVar22);
      local_1f0 = local_230;
      local_1e8 = local_230;
      local_1cc = 0xffffff;
      local_1c8 = 0;
      if (2 < iVar22) {
        local_1f0 = (ushort *)((int)local_230 + 3);
        local_1c8 = (uint)*(byte *)((int)local_230 + 1) << 8 | (uint)(byte)*local_230 << 0x10 |
                    (uint)(byte)local_230[1];
      }
      uVar21 = *(undefined4 *)(param_1 + 0x78);
      *(uint *)(uVar8 + 0x31e8) = uVar15;
      local_1c0 = 0x297e51;
      local_1bc = 0x29804d;
      local_1d0 = iVar13;
      local_1c4 = &local_1f0;
      iVar13 = FUN_002974ec(uVar8 + 0x3390,&local_1d0,0,0,uVar21,*(undefined4 *)(uVar8 + 0x2db8));
      *(int *)(uVar8 + 0x31f4) = iVar13;
      if (iVar13 != 0) {
        return -0x41444e49;
      }
      iVar13 = (int)local_1cc._2_2_ - (int)local_1d0._2_2_;
      iVar22 = 1;
      iVar6 = iVar13 * 0x1000000;
      while (-1 < iVar6) {
        iVar22 = iVar22 + 1;
        iVar6 = iVar13 << 0x19;
        iVar13 = iVar13 << 1;
      }
      iVar13 = (uint)(local_1d0._2_2_ + 1 == (int)local_1cc._2_2_) +
               (iVar22 + ((int)*local_1c4 + (-3 - (int)local_1c4[2])) * 8 + 7 >> 3);
      local_230 = (ushort *)((int)local_230 + iVar13);
      local_234 = local_234 - iVar13;
      if (*(int *)(uVar8 + 0x31f8) == 0) goto LAB_00298de6;
      if ((int)local_234 < 1) {
        return -0x41444e49;
      }
      local_1ec = (byte *)(local_234 + 2 + (int)local_230);
      local_1d0 = 0;
      local_1f0 = (ushort *)((int)local_230 + 3);
      local_1cc = 0xffffff;
      local_1c8 = (uint)*(byte *)((int)local_230 + 1) << 8 | (uint)(byte)*local_230 << 0x10 |
                  (uint)(byte)local_230[1];
      local_1c0 = 0x297e51;
      local_1bc = 0x29804d;
      local_1e8 = local_230;
      local_1c4 = &local_1f0;
      iVar13 = FUN_002974ec(&UNK_0002c2d8 + uVar8,&local_1d0,0,*(int *)(uVar8 + 0x2db8),
                            *(undefined4 *)(param_1 + 0x78),
                            *(int *)(param_1 + 0x7c) - *(int *)(uVar8 + 0x2db8));
      *(int *)(uVar8 + 0x31f4) = iVar13;
      if (iVar13 != 0) {
        return -0x41444e49;
      }
      iVar13 = (int)local_1cc._2_2_ - (int)local_1d0._2_2_;
      iVar22 = 1;
      iVar6 = iVar13 * 0x1000000;
      while (-1 < iVar6) {
        iVar22 = iVar22 + 1;
        iVar6 = iVar13 << 0x19;
        iVar13 = iVar13 << 1;
      }
      iVar13 = (uint)(local_1d0._2_2_ + 1 == (int)local_1cc._2_2_) +
               (((int)*local_1c4 + (-3 - (int)local_1c4[2])) * 8 + iVar22 + 7 >> 3);
    }
    else {
      if (0xfffffff < local_234) {
        return -0x41444e49;
      }
      local_1d8 = local_234 * 8;
      if (local_234 * -8 == -0x7ffffff8) {
        return -0x41444e49;
      }
      local_1e4 = local_230;
      local_1d4 = local_1d8 + 8;
      local_1dc = 0;
      local_1e0 = (byte *)((int)local_230 + ((int)local_1d8 >> 3));
      iVar13 = FUN_00298150(&local_1e4,*(undefined4 *)(uVar8 + 0x31c4),
                            *(undefined4 *)(uVar8 + 0x31cc),*(undefined4 *)(uVar8 + 0x31d8),
                            *(undefined4 *)(uVar8 + 0x31e0));
      if (iVar13 != 0) {
        return iVar13;
      }
      if ((-local_1dc & 7) == 0) {
        if (*(int *)(uVar8 + 0x31f8) != 0) goto LAB_00299516;
      }
      else {
        uVar12 = (-local_1dc & 7) + local_1dc;
        local_1dc = local_1d4;
        if (uVar12 <= local_1d4) {
          local_1dc = uVar12;
        }
        if (*(int *)(uVar8 + 0x31f8) != 0) {
LAB_00299516:
          iVar13 = FUN_00298150(&local_1e4,*(undefined4 *)(uVar8 + 0x31c4),
                                *(undefined4 *)(uVar8 + 0x31cc),*(undefined4 *)(uVar8 + 0x31d8),
                                *(undefined4 *)(uVar8 + 0x31e0),uVar8 + 0x2dc4,uVar15,
                                *(undefined4 *)(uVar8 + 0x2db8),1,*(undefined4 *)(param_1 + 0x78),
                                *(undefined4 *)(param_1 + 0x7c));
          if (iVar13 != 0) {
            return iVar13;
          }
        }
        if (((-local_1dc & 7) != 0) &&
           (local_1dc = local_1dc + (-local_1dc & 7), local_1d4 <= local_1dc)) {
          local_1dc = local_1d4;
        }
      }
      iVar13 = (int)local_1dc >> 3;
    }
    local_230 = (ushort *)((int)local_230 + iVar13);
    local_234 = local_234 - iVar13;
LAB_00298de6:
    if ((local_224 != 0) && (local_218 != 0)) {
      piVar29 = local_1b8;
      piVar24 = piVar29 + local_218 * 5;
      do {
        iVar13 = piVar29[1];
        iVar30 = piVar29[4];
        iVar22 = piVar29[2];
        iVar6 = piVar29[3];
        if (*piVar29 == 0) {
          pvVar17 = (void *)(iVar22 * *(int *)(uVar8 + 0x31e0) + iVar13 * 3 +
                            *(int *)(uVar8 + 0x31d8));
          if (local_20c == -1) {
            do {
              pvVar17 = memset(pvVar17,0x80,iVar6 * 3);
              iVar30 = iVar30 + -1;
              pvVar17 = (void *)((int)pvVar17 + *(int *)(uVar8 + 0x31e0));
            } while (iVar30 != 0);
          }
          else {
            (**(code **)(uVar8 + 0x3208))
                      (pvVar17,*(int *)(uVar8 + 0x31e0),local_20c,
                       *(int *)(uVar8 + 0x31c4) + iVar22 * *(int *)(uVar8 + 0x31cc) + iVar13,
                       *(int *)(uVar8 + 0x31cc),iVar6,iVar30);
          }
        }
        else {
          if ((int)local_234 < 4) {
            return -0x41444e49;
          }
          uVar15 = (uint)*(byte *)((int)local_230 + 1) << 8 | (uint)(byte)local_230[1] << 0x10 |
                   (uint)(byte)*local_230;
          if (uVar15 == 0) {
            return -0x41444e49;
          }
          uVar12 = local_234 - 3;
          iVar9 = *(int *)(param_1 + 0x3c);
          FUN_002825d0(param_1);
          if ((0xfffffff < (int)uVar12) || (iVar31 = uVar12 * 8, (uVar12 & 0x1fffffff) == 0xfffffff)
             ) {
            *(undefined4 *)(iVar9 + 0x1704) = 0;
            *(undefined4 *)(iVar9 + 0x1710) = 0;
            *(undefined4 *)(iVar9 + 0x1714) = 8;
            *(undefined4 *)(iVar9 + 0x1708) = 0;
            *(undefined4 *)(iVar9 + 0x170c) = 0;
            return -0x41444e49;
          }
          iVar7 = *(int *)(param_1 + 0x350);
          *(byte **)(iVar9 + 0x1704) = (byte *)((int)local_230 + 3);
          *(byte **)(iVar9 + 0x1708) = (byte *)((int)local_230 + 3) + (iVar31 >> 3);
          *(int *)(iVar9 + 0x1710) = iVar31;
          *(int *)(iVar9 + 0x1714) = iVar31 + 8;
          *(undefined4 *)(iVar9 + 0x170c) = 0;
          *(uint *)(iVar9 + 0x15f4) = (uint)(iVar7 < 0x30);
          iVar7 = FUN_00349280(iVar9);
          if (iVar7 < 0) {
            param_1 = *(int *)(iVar9 + 0x254);
            pcVar14 = "header error\n";
            goto LAB_0029948c;
          }
          if (*(int *)(iVar9 + 0x7a8) != 1) {
            param_1 = *(int *)(iVar9 + 0x254);
            pcVar14 = "expected I-frame\n";
            goto LAB_0029948c;
          }
          *(undefined4 *)(param_1 + 0x8c) = 0;
          iVar7 = FUN_0027e8e4(iVar9,param_1);
          if (iVar7 < 0) {
            av_log(*(undefined4 *)(iVar9 + 0x254),0x10,"ff_mpv_frame_start error\n");
            *(undefined4 *)(param_1 + 0x8c) = 2;
            return iVar7;
          }
          FUN_002701f0(iVar9);
          bVar35 = (int)((uint)*(byte *)(iVar9 + 0x1fd9) << 0x1f) < 0;
          iVar7 = iVar6 + 0xf >> 4;
          *(int *)(iVar9 + 0x2da8) = iVar7;
          if (bVar35) {
            iVar7 = iVar7 + 1;
          }
          iVar1 = iVar30 + 0xf >> 4;
          *(int *)(iVar9 + 0x32c) = iVar1;
          if (bVar35) {
            iVar7 = iVar7 >> 1;
          }
          *(int *)(iVar9 + 0x1ddc) = iVar31;
          if (bVar35) {
            *(int *)(iVar9 + 0x2da8) = iVar7;
          }
          if ((int)((uint)*(byte *)(iVar9 + 0x1fd9) << 0x1e) < 0) {
            *(int *)(iVar9 + 0x32c) = iVar1 + 1 >> 1;
          }
          FUN_00357f74(iVar9);
          FUN_000da308(iVar9 + 0x1854);
          FUN_0027f000(iVar9);
          puVar32 = *(undefined4 **)(iVar9 + 0x640);
          if (*(char *)(iVar9 + 0x1fd9) == '\x03') {
            (**(code **)(iVar9 + 0x320c))(*puVar32,puVar32[8],iVar6,iVar30);
            (**(code **)(iVar9 + 0x320c))(puVar32[1],puVar32[9]);
            (**(code **)(iVar9 + 0x320c))(puVar32[2],puVar32[10],iVar6 + 1 >> 1,iVar30 + 1 >> 1);
          }
          else if (*(char *)(iVar9 + 0x1fd9) != '\0') {
            avpriv_request_sample
                      (*(undefined4 *)(iVar9 + 0x254),"Asymmetric WMV9 rectangle subsampling");
          }
          iVar31 = puVar32[9];
          if (iVar31 != puVar32[10]) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","f->linesize[1] == f->linesize[2]",
                   "libavcodec/mss2.c",0x1b1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (local_20c == -1) {
            (**(code **)(iVar9 + 0x3200))
                      (*(int *)(iVar9 + 0x31d8) + *(int *)(iVar9 + 0x31e0) * iVar22 + iVar13 * 3,
                       *(int *)(iVar9 + 0x31e0),*puVar32,puVar32[8],puVar32[1],puVar32[2],iVar31,
                       iVar6,iVar30);
          }
          else {
            (**(code **)(iVar9 + 0x3204))
                      (*(int *)(iVar9 + 0x31d8) + *(int *)(iVar9 + 0x31e0) * iVar22 + iVar13 * 3,
                       *(int *)(iVar9 + 0x31e0),local_20c,
                       *(int *)(iVar9 + 0x31c4) + *(int *)(iVar9 + 0x31cc) * iVar22 + iVar13,
                       *(int *)(iVar9 + 0x31cc),*puVar32,puVar32[8],puVar32[1],puVar32[2],iVar31,
                       iVar6,iVar30);
          }
          iVar13 = uVar15 + 3;
          *(undefined4 *)(param_1 + 0x8c) = 2;
          local_230 = (ushort *)((int)local_230 + iVar13);
          local_234 = local_234 - iVar13;
        }
        piVar29 = piVar29 + 5;
      } while (piVar29 != piVar24);
    }
    if (local_234 != 0) {
      av_log(param_1,0x18,"buffer not fully consumed\n");
    }
    if ((*(int *)(uVar8 + 0x31ec) < 0) || (*(int *)(uVar8 + 0x31f0) < 0)) {
      av_frame_unref(*(undefined4 *)(uVar8 + 0x2dbc));
      iVar13 = av_frame_ref(*(undefined4 *)(uVar8 + 0x2dbc),param_2);
      if (iVar13 < 0) {
        return iVar13;
      }
    }
    *param_3 = 1;
    return *(int *)(param_4 + 0x1c);
  }
  if ((int)local_234 < 0) {
LAB_002995de:
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar13 = -iVar6 >> 1;
  local_1ec = (byte *)((int)local_230 + local_234);
  uVar27 = *(uint *)(param_1 + 0x78);
  local_1e8 = local_230;
  local_1f0 = local_230;
  if (uVar15 != 0) {
    uVar15 = 0;
    goto LAB_002988a6;
  }
  if (local_234 == 0) {
    uVar15 = 0;
    uVar20 = 0;
LAB_00299500:
    uVar33 = 0;
LAB_00299504:
    uVar18 = 0;
  }
  else {
    local_1f0 = (ushort *)((int)local_230 + 1);
    uVar20 = (uint)(byte)*local_230 << 4;
    if ((int)local_234 < 2) {
      uVar15 = 0;
      goto LAB_00299500;
    }
    local_1f0 = local_230 + 1;
    uVar20 = uVar20 | *(byte *)((int)local_230 + 1) >> 4;
    uVar15 = (*(byte *)((int)local_230 + 1) & 0xf) << 8;
    if ((int)local_1ec - (int)(local_230 + 1) < 1) goto LAB_00299500;
    local_1f0 = (ushort *)((int)local_230 + 3);
    uVar15 = uVar15 | (byte)local_230[1];
    if ((int)local_1ec - ((int)local_230 + 3) < 1) goto LAB_00299500;
    local_1f0 = local_230 + 2;
    uVar33 = (uint)*(byte *)((int)local_230 + 3) << 4;
    if ((int)local_1ec - (int)(local_230 + 2) < 1) goto LAB_00299504;
    local_1f0 = (ushort *)((int)local_230 + 5);
    uVar33 = uVar33 | (byte)((byte)local_230[2] >> 4);
    uVar18 = ((byte)local_230[2] & 0xf) << 8;
    if (0 < (int)local_1ec - ((int)local_230 + 5)) {
      local_1f0 = local_230 + 3;
      uVar18 = uVar18 | *(byte *)((int)local_230 + 5);
    }
  }
  bVar36 = SBORROW4(uVar12,uVar18);
  iVar22 = uVar12 - uVar18;
  bVar35 = uVar12 == uVar18;
  if ((int)uVar18 < (int)uVar12) {
    bVar36 = SBORROW4(uVar27,uVar15);
    iVar22 = uVar27 - uVar15;
    bVar35 = uVar27 == uVar15;
  }
  if ((bVar35 || iVar22 < 0 != bVar36) || (uVar15 < uVar20 || uVar18 < uVar33)) {
    return -0x41444e49;
  }
  iVar30 = uVar18 - uVar33;
  uVar27 = (uVar15 - uVar20) + 1;
  uVar15 = (uint)(uVar33 != 0);
  puVar34 = puVar34 + uVar33 * iVar13 + uVar20;
LAB_002988a6:
  uVar20 = 0;
  puVar28 = puVar34 + uVar27;
  uVar12 = 0;
  puVar26 = local_1f0;
  do {
    puVar25 = puVar26;
    uVar27 = uVar20;
    puVar19 = puVar34;
    do {
      uVar20 = uVar27 - 1;
      if ((int)uVar27 < 1) {
        if ((int)local_1ec - (int)puVar25 < 1) {
          uVar12 = 0;
          uVar5 = 0;
          puVar26 = puVar25;
        }
        else {
          puVar26 = (ushort *)((int)puVar25 + 1);
          local_1f0 = puVar26;
          bVar4 = (byte)*puVar25;
          uVar27 = (uint)bVar4;
          if ((bVar4 & 0x80) != 0) {
            if (uVar27 < 0x82) {
              uVar12 = 0x7f - uVar27;
              goto LAB_002988fe;
            }
            iVar22 = uVar27 - 1;
            if (uVar27 == 0x82) {
              uVar20 = 0;
            }
            else {
              iVar6 = (int)local_1ec - (int)puVar26;
              uVar20 = 0;
              do {
                iVar9 = uVar20 << 8;
                while (0 < iVar6) {
                  local_1f0 = (ushort *)((int)puVar26 + 1);
                  iVar22 = iVar22 + -1;
                  uVar20 = iVar9 + 1 + (uint)(byte)*puVar26;
                  puVar26 = local_1f0;
                  if (iVar22 == 0x81) goto LAB_00298a06;
                  iVar9 = uVar20 * 0x100;
                  iVar6 = (int)local_1ec - (int)local_1f0;
                }
                iVar22 = iVar22 + -1;
                uVar20 = iVar9 + 1;
              } while (iVar22 != 0x81);
            }
LAB_00298a06:
            puVar25 = puVar26;
            if (uVar12 != 0xfffffffe) goto LAB_002988c4;
            uVar33 = (int)puVar28 - (int)puVar19 >> 1;
            uVar27 = uVar20;
            if (uVar33 <= uVar20) {
              uVar27 = uVar33;
            }
            uVar20 = uVar20 - uVar27;
            puVar19 = puVar19 + uVar27;
            goto LAB_002988ce;
          }
          uVar12 = uVar27 << 8;
          if (0 < (int)local_1ec - (int)puVar26) {
            puVar26 = puVar25 + 1;
            local_1f0 = puVar26;
            uVar12 = (uint)CONCAT11(bVar4,*(byte *)((int)puVar25 + 1));
          }
          uVar5 = (undefined2)uVar12;
          local_1f0 = puVar26;
        }
LAB_002988cc:
        *puVar19 = uVar5;
      }
      else {
LAB_002988c4:
        puVar26 = puVar25;
        if (-1 < (int)uVar12) {
          uVar5 = (undefined2)uVar12;
          goto LAB_002988cc;
        }
LAB_002988fe:
        if (uVar12 == 0xffffffff) {
          uVar27 = uVar15;
        }
        else {
          uVar27 = 0;
        }
        if (uVar27 != 0) {
          uVar5 = puVar19[-iVar13];
          goto LAB_002988cc;
        }
      }
LAB_002988ce:
      puVar19 = puVar19 + 1;
      puVar25 = puVar26;
      uVar27 = uVar20;
    } while (puVar19 < puVar28);
    puVar34 = puVar34 + iVar13;
    puVar28 = puVar28 + iVar13;
    if (iVar30 == 0) break;
    iVar30 = iVar30 + -1;
    uVar15 = local_22c;
  } while( true );
  local_234 = local_234 - ((int)puVar26 - (int)local_230);
  goto LAB_00298de6;
}
