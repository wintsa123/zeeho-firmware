// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0013cac8
// address: 0x13cac8
// body: available
// range: 0x13cac8-0x13dc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0013cac8(long param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  short *psVar16;
  undefined8 uVar17;
  size_t sVar18;
  undefined1 *__dest;
  void *pvVar19;
  size_t sVar20;
  ulong uVar21;
  undefined *puVar22;
  byte *pbVar23;
  int iVar24;
  ulong uVar25;
  ulong *puVar26;
  undefined8 uVar27;
  long lVar28;
  int iVar29;
  undefined8 uVar30;
  int iVar31;
  undefined8 *puVar32;
  int iVar33;
  ulong *puVar34;
  long local_58;
  int local_48;
  int local_44;
  byte *local_40 [4];
  size_t local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  uVar27 = param_2[0x17];
  local_40[0]._0_4_ = FUN_0012c804(param_1,0);
  if ((int)local_40[0] == 0) {
    iVar10 = FUN_0012ee9c(param_1,&DAT_0019ec14,param_2 + 0x2c);
    local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,iVar10);
    if (iVar10 == 0) {
      if (((param_2[0x2c] != 0x70636601) || (uVar21 = param_2[0x2d], uVar21 == 0)) ||
         (*(ulong *)(param_1 + 8) < 0x10)) goto LAB_0013cb78;
      uVar12 = *(ulong *)(param_1 + 8) >> 4;
      if ((uVar12 < uVar21) || (9 < uVar21)) {
        if (9 < uVar12) {
          uVar12 = 9;
        }
        param_2[0x2d] = uVar12;
      }
      lVar13 = FUN_0012f138(uVar27,0x20,0,param_2[0x2d],0,local_40);
      param_2[0x2e] = lVar13;
      if ((int)local_40[0] == 0) {
        for (uVar21 = 0; uVar21 < (ulong)param_2[0x2d]; uVar21 = (ulong)((int)uVar21 + 1)) {
          iVar10 = FUN_0012ee9c(param_1,&DAT_0019ec24,lVar13);
          local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,iVar10);
          if (iVar10 != 0) goto LAB_0013cd78;
          lVar13 = lVar13 + 0x20;
        }
        lVar13 = param_2[0x2e];
        uVar21 = param_2[0x2d] - 1;
        for (uVar12 = 0; uVar12 < uVar21; uVar12 = (ulong)((int)uVar12 + 1)) {
          bVar4 = false;
          uVar25 = 0;
          while (uVar25 < uVar21 - uVar12) {
            uVar14 = (ulong)((int)uVar25 + 1);
            puVar34 = (ulong *)(lVar13 + uVar25 * 0x20);
            puVar26 = (ulong *)(lVar13 + uVar14 * 0x20);
            if (puVar26[3] < puVar34[3]) {
              local_20 = *puVar34;
              uStack_18 = puVar34[1];
              local_10 = puVar34[2];
              uStack_8 = puVar34[3];
              uVar25 = puVar26[1];
              *puVar34 = *puVar26;
              puVar34[1] = uVar25;
              uVar25 = puVar26[3];
              puVar34[2] = puVar26[2];
              puVar34[3] = uVar25;
              *puVar26 = local_20;
              puVar26[1] = uStack_18;
              puVar26[2] = local_10;
              puVar26[3] = uStack_8;
              bVar4 = true;
            }
            if ((puVar26[3] < puVar34[2]) || (uVar25 = uVar14, puVar26[3] - puVar34[2] < puVar34[3])
               ) {
              uVar11 = 9;
              goto LAB_0013cd74;
            }
          }
          if (!bVar4) break;
        }
        uVar12 = *(ulong *)(param_1 + 8);
        for (uVar25 = 0; uVar25 < uVar21; uVar25 = (ulong)((int)uVar25 + 1)) {
          if ((uVar12 < *(ulong *)(lVar13 + 0x10)) ||
             (uVar12 - *(ulong *)(lVar13 + 0x10) < *(ulong *)(lVar13 + 0x18))) goto LAB_0013cde0;
          lVar13 = lVar13 + 0x20;
        }
        if (uVar12 < *(ulong *)(lVar13 + 0x18)) {
LAB_0013cde0:
          uVar11 = 8;
LAB_0013cd74:
          local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,uVar11);
LAB_0013cd78:
          FUN_0012d9b8(uVar27,param_2[0x2e]);
          param_2[0x2e] = 0;
          goto LAB_0013cd8c;
        }
        uVar12 = uVar12 - *(ulong *)(lVar13 + 0x18);
        if (uVar12 < *(ulong *)(lVar13 + 0x10)) {
          *(ulong *)(lVar13 + 0x10) = uVar12;
        }
        local_48 = 0;
      }
      else {
LAB_0013cd8c:
        local_48 = (int)local_40[0];
        if ((int)local_40[0] != 0) {
          return 3;
        }
      }
      *param_2 = 1;
      param_2[1] = 0;
      if (param_3 < 0) {
        return 0;
      }
      uVar30 = param_2[0x17];
      local_44 = FUN_0013c64c(param_1,param_2[0x2e],param_2[0x2d],1,local_40,&local_20);
      if (local_44 == 0) {
        local_40[0] = (byte *)FUN_0012d208(param_1,&local_44);
        if ((local_44 != 0) || (((ulong)local_40[0] & 0xffffff00) != 0)) goto LAB_0013cc7c;
        if (((ulong)local_40[0] & 4) == 0) {
          uVar21 = FUN_0012d208(param_1,&local_44);
        }
        else {
          uVar21 = FUN_0012d008();
        }
        if (local_44 != 0) goto LAB_0013cc7c;
        if (local_20 / 9 < uVar21) {
          local_44 = 8;
          goto LAB_0013cc7c;
        }
        uVar12 = uVar21;
        if (0x100 < uVar21) {
          uVar12 = 0x100;
        }
        local_58._0_4_ = (undefined4)uVar12;
        *(undefined4 *)(param_2 + 0x3f) = (undefined4)local_58;
        puVar34 = (ulong *)FUN_0012f138(uVar30,0x18,0,uVar12,0,&local_44);
        if (local_44 == 0) {
          for (uVar25 = 0; uVar25 != uVar12; uVar25 = uVar25 + 1) {
            if (((uint)local_40[0] >> 2 & 1) == 0) {
              puVar22 = &DAT_0019ec50;
            }
            else {
              puVar22 = &DAT_0019ec3c;
            }
            local_44 = FUN_0012ee9c(param_1,puVar22,puVar34 + uVar25 * 3);
            if (local_44 != 0) goto LAB_0013cf14;
            local_44 = 0;
          }
          local_44 = FUN_0012c914(param_1,(uVar21 - uVar25) * 9);
          if ((local_44 != 0) ||
             (((uVar21 & 3) != 0 && (iVar10 = FUN_0012c914(param_1,4 - (uVar21 & 3)), iVar10 != 0)))
             ) {
            local_44 = 0x53;
            goto LAB_0013cf14;
          }
          local_44 = 0;
          if (((ulong)local_40[0] & 4) == 0) {
            uVar14 = FUN_0012d208(param_1,&local_44);
          }
          else {
            uVar14 = FUN_0012d008();
          }
          if (local_44 != 0) goto LAB_0013cf14;
          if (local_20 + uVar21 * -9 < uVar14) {
            local_44 = 8;
            goto LAB_0013cf14;
          }
          if (0x1000100 < uVar14) {
            uVar14 = 0x1000100;
          }
          lVar13 = FUN_0012f138(uVar30,1,0,uVar14 + 1,0,&local_44);
          if (((local_44 == 0) && (local_44 = FUN_0012c9b8(param_1,lVar13,uVar14), local_44 == 0))
             && (puVar15 = (undefined8 *)FUN_0012f138(uVar30,0x18,0,uVar12,0,&local_44),
                local_44 == 0)) {
            param_2[0x40] = puVar15;
            puVar32 = puVar15 + uVar25 * 3;
            puVar26 = puVar34;
            for (; puVar32 != puVar15; puVar15 = puVar15 + 3) {
              uVar21 = *puVar26;
              if ((long)uVar21 < 0 || uVar14 < uVar21) {
LAB_0013d03c:
                local_44 = 9;
                goto LAB_0013cc84;
              }
              uVar17 = FUN_0012ff84(uVar30,lVar13 + uVar21,&local_44);
              *puVar15 = uVar17;
              if (local_44 != 0) goto LAB_0013cc84;
              uVar21 = puVar26[1];
              *(char *)(puVar15 + 1) = (char)uVar21;
              uVar12 = puVar26[2];
              if ((char)uVar21 == '\0') {
                puVar15[2] = uVar12;
              }
              else {
                if ((long)uVar12 < 0 || uVar14 < uVar12) goto LAB_0013d03c;
                uVar17 = FUN_0012ff84(uVar30,lVar13 + uVar12,&local_44);
                puVar15[2] = uVar17;
                if (local_44 != 0) goto LAB_0013cc84;
              }
              puVar26 = puVar26 + 3;
            }
            local_44 = 0;
          }
        }
        else {
LAB_0013cf14:
          lVar13 = 0;
        }
      }
      else {
LAB_0013cc7c:
        lVar13 = 0;
        puVar34 = (ulong *)0x0;
      }
LAB_0013cc84:
      FUN_0012d9b8(uVar30,puVar34);
      FUN_0012d9b8(uVar30,lVar13);
      local_48 = local_44;
      if (local_44 != 0) {
        return 3;
      }
      for (lVar13 = 0; param_2[0x2d] != lVar13; lVar13 = lVar13 + 1) {
        if (*(long *)(param_2[0x2e] + lVar13 * 0x20) == 0x100) {
          bVar4 = true;
          goto LAB_0013d0f4;
        }
      }
      iVar10 = FUN_0013c93c(param_1,param_2,2);
      if (iVar10 != 0) {
        return 3;
      }
      bVar4 = false;
      local_48 = 0;
LAB_0013d0f4:
      uVar30 = param_2[0x17];
      local_44 = FUN_0013c64c(param_1,param_2[0x2e],param_2[0x2d],4,local_40,&local_20);
      if (local_44 == 0) {
        local_40[0] = (byte *)FUN_0012d208(param_1,&local_44);
        if (local_44 != 0) goto LAB_0013d27c;
        if (((ulong)local_40[0] & 0xfffffe00) != 0) goto LAB_0013cb78;
        uVar3 = (uint)local_40[0] >> 2 & 1;
        if (((ulong)local_40[0] & 0xffffff00) == 0) {
          if (uVar3 == 0) {
            uVar21 = FUN_0012d208(param_1,&local_44);
          }
          else {
            uVar21 = FUN_0012d008(param_1,&local_44);
          }
        }
        else {
          if (uVar3 == 0) {
            uVar21 = FUN_0012cebc(param_1,&local_44);
          }
          else {
            uVar21 = FUN_0012cbf4(param_1,&local_44);
          }
          uVar21 = uVar21 & 0xffff;
        }
        if (local_44 != 0) goto LAB_0013cb78;
        if (((ulong)local_40[0] & 0xffffff00) == 0) {
          uVar12 = local_20 / 0xc;
        }
        else {
          uVar12 = local_20 / 5;
        }
        if ((uVar21 <= uVar12) && (uVar21 != 0)) {
          if (0x10000 < uVar21) {
            uVar21 = 0x10000;
          }
          param_2[0x41] = uVar21;
          psVar16 = (short *)FUN_0012f138(uVar30,0x18,0,uVar21,0,&local_44);
          param_2[0x42] = psVar16;
          if (local_44 == 0) {
            uVar12 = 0;
            iVar10 = local_44;
            do {
              local_44 = iVar10;
              local_44 = FUN_0013c8a8(param_1,local_40[0],psVar16);
              psVar16[8] = 0;
              psVar16[9] = 0;
              psVar16[10] = 0;
              psVar16[0xb] = 0;
              if (local_44 != 0) {
                FUN_0012d9b8(uVar30,param_2[0x42]);
                param_2[0x42] = 0;
                break;
              }
              if ((psVar16[1] < *psVar16) || ((int)psVar16[3] < -(int)psVar16[4])) {
                *psVar16 = 0;
                psVar16[1] = 0;
                psVar16[2] = 0;
                psVar16[3] = 0;
                psVar16[4] = 0;
              }
              uVar12 = uVar12 + 1;
              psVar16 = psVar16 + 0xc;
              iVar10 = 0;
            } while (uVar12 < uVar21);
          }
          goto LAB_0013d27c;
        }
LAB_0013d180:
        local_48 = 8;
        goto LAB_0013cb0c;
      }
LAB_0013d27c:
      if (local_44 != 0) {
        return 3;
      }
      uVar30 = param_2[0x17];
      local_48 = local_44;
      local_44 = FUN_0013c64c(param_1,param_2[0x2e],param_2[0x2d],8,local_40,&local_20);
      if ((local_44 == 0) && (local_44 = FUN_0012ed34(param_1,8), local_44 == 0)) {
        local_40[0] = (byte *)FUN_0012cb44(param_1);
        if (((ulong)local_40[0] & 4) == 0) {
          uVar21 = FUN_0012cb44(param_1);
        }
        else {
          uVar21 = FUN_0012cb14();
        }
        FUN_0012ee64(param_1);
        if (((ulong)local_40[0] & 0xffffff00) == 0) {
          if (0x10000 < uVar21) {
            uVar21 = 0x10000;
          }
          if (uVar21 == param_2[0x41]) {
            lVar13 = FUN_0012f138(uVar30,8,0,uVar21,0,&local_44);
            if (local_44 == 0) {
              for (uVar12 = 0; uVar21 != uVar12; uVar12 = uVar12 + 1) {
                if (((uint)local_40[0] >> 2 & 1) == 0) {
                  uVar17 = FUN_0012d208(param_1,&local_44);
                }
                else {
                  uVar17 = FUN_0012d008(param_1);
                }
                *(undefined8 *)(lVar13 + uVar12 * 8) = uVar17;
              }
              if (local_44 == 0) {
                lVar28 = 4;
                do {
                  if (((uint)local_40[0] >> 2 & 1) == 0) {
                    FUN_0012d208(param_1,&local_44);
                  }
                  else {
                    FUN_0012d008(param_1);
                  }
                  if (local_44 != 0) goto LAB_0013d38c;
                  lVar28 = lVar28 + -1;
                } while (lVar28 != 0);
                for (uVar21 = 0; uVar12 != uVar21; uVar21 = uVar21 + 1) {
                  uVar25 = *(ulong *)(lVar13 + uVar21 * 8);
                  if ((-1 < (long)uVar25) && (uVar25 <= local_20)) {
                    *(ulong *)(param_2[0x42] + uVar21 * 0x18 + 0x10) =
                         *(long *)(param_1 + 0x10) + uVar25;
                  }
                }
                param_2[0x46] = local_40[0];
              }
LAB_0013d38c:
              FUN_0012d9b8(uVar30,lVar13);
            }
            goto LAB_0013d39c;
          }
        }
LAB_0013cb78:
        local_48 = 3;
        goto LAB_0013cb0c;
      }
LAB_0013d39c:
      if (local_44 != 0) {
        return 3;
      }
      uVar30 = param_2[0x17];
      local_48 = local_44;
      local_44 = FUN_0013c64c(param_1,param_2[0x2e],param_2[0x2d],0x20,local_40,&local_20);
      if ((local_44 == 0) && (local_44 = FUN_0012ed34(param_1,0xe), local_44 == 0)) {
        local_40[0] = (byte *)FUN_0012cb44(param_1);
        if (((ulong)local_40[0] & 4) == 0) {
          sVar5 = FUN_0012caa0(param_1);
          sVar6 = FUN_0012caa0(param_1);
          sVar7 = FUN_0012caa0(param_1);
          sVar8 = FUN_0012caa0(param_1);
          uVar9 = FUN_0012caa0(param_1);
        }
        else {
          sVar5 = FUN_0012ca6c();
          sVar6 = FUN_0012ca6c(param_1);
          sVar7 = FUN_0012ca6c(param_1);
          sVar8 = FUN_0012ca6c(param_1);
          uVar9 = FUN_0012ca6c(param_1);
        }
        iVar33 = (int)sVar8;
        iVar31 = (int)sVar7;
        iVar29 = (int)sVar6;
        iVar10 = (int)sVar5;
        *(undefined2 *)(param_2 + 0x45) = uVar9;
        FUN_0012ee64(param_1);
        if (((ulong)local_40[0] & 0xffffff00) != 0) goto LAB_0013cb78;
        if (((iVar10 < 0 || iVar29 < iVar10) || ((iVar29 < 0x100 && iVar31 < 0) != 0xff < iVar29))
           || (0xff < iVar33 || iVar33 < iVar31)) goto LAB_0013d180;
        lVar13 = (long)((iVar29 - iVar10) + 1) * (long)((iVar33 - iVar31) + 1);
        lVar28 = FUN_0012f138(uVar30,0x10,0,lVar13,0,&local_44);
        if (local_44 != 0) goto LAB_0013db00;
        local_44 = FUN_0012ed34(param_1,lVar13 * 2);
        if (local_44 != 0) {
LAB_0013daf0:
          FUN_0012d9b8(uVar30,lVar28);
          goto LAB_0013db00;
        }
        local_58 = 0;
        for (iVar24 = 0; iVar31 + iVar24 <= iVar33; iVar24 = iVar24 + 1) {
          for (iVar1 = iVar10; iVar1 <= iVar29; iVar1 = iVar1 + 1) {
            if (((uint)local_40[0] >> 2 & 1) == 0) {
              sVar5 = FUN_0012caa0(param_1);
            }
            else {
              sVar5 = FUN_0012ca6c(param_1);
            }
            if (sVar5 != -1) {
              *(ulong *)(lVar28 + local_58 * 0x10) =
                   (ulong)(uint)(iVar1 + (iVar31 + iVar24) * 0x100);
              *(short *)(lVar28 + local_58 * 0x10 + 8) = sVar5;
              local_58 = local_58 + 1;
            }
          }
        }
        FUN_0012ee64(param_1);
        lVar28 = FUN_0012f138(uVar30,0x10,lVar13,local_58,lVar28,&local_44);
        if (local_44 != 0) goto LAB_0013daf0;
        param_2[0x43] = local_58;
        param_2[0x44] = lVar28;
        local_48 = 0;
      }
      else {
LAB_0013db00:
        local_48 = local_44;
        if (local_44 != 0) {
          return 3;
        }
      }
      if (bVar4) {
        iVar10 = FUN_0013c93c(param_1,param_2,0x100);
        if (iVar10 != 0) {
          return 3;
        }
        local_48 = 0;
      }
      uVar21 = param_2[2];
      param_2[2] = uVar21 | 0x92;
      if (*(char *)((long)param_2 + 0x17b) != '\0') {
        param_2[2] = uVar21 | 0x96;
      }
      param_2[3] = 0;
      uVar30 = param_2[0x17];
      local_44 = 0;
      local_40[0] = (byte *)0x0;
      local_40[1] = (byte *)0x0;
      local_40[2] = (byte *)0x0;
      local_40[3] = (byte *)0x0;
      lVar13 = FUN_0013c56c(param_2,"SLANT");
      if ((lVar13 != 0) && (*(char *)(lVar13 + 8) != '\0')) {
        pbVar23 = *(byte **)(lVar13 + 0x10);
        bVar2 = *pbVar23 & 0xdf;
        if ((bVar2 == 0x4f) || (bVar2 == 0x49)) {
          param_2[3] = 1;
          local_40[2] = (byte *)0x1af761;
          if ((*pbVar23 & 0xdf) == 0x4f) {
            local_40[2] = (byte *)0x19dc73;
          }
        }
      }
      lVar13 = FUN_0013c56c(param_2,"WEIGHT_NAME");
      if (((lVar13 != 0) && (*(char *)(lVar13 + 8) != '\0')) &&
         ((**(byte **)(lVar13 + 0x10) & 0xdf) == 0x42)) {
        param_2[3] = param_2[3] | 2;
        local_40[1] = (byte *)0x19eb0c;
      }
      lVar13 = FUN_0013c56c(param_2,"SETWIDTH_NAME");
      if ((lVar13 != 0) && (*(char *)(lVar13 + 8) != '\0')) {
        bVar2 = **(byte **)(lVar13 + 0x10);
        if ((bVar2 != 0) && ((bVar2 & 0xdf) != 0x4e)) {
          local_40[3] = *(byte **)(lVar13 + 0x10);
        }
      }
      lVar13 = FUN_0013c56c(param_2,"ADD_STYLE_NAME");
      if ((lVar13 != 0) && (*(char *)(lVar13 + 8) != '\0')) {
        bVar2 = **(byte **)(lVar13 + 0x10);
        if ((bVar2 != 0) && ((bVar2 & 0xdf) != 0x4e)) {
          local_40[0] = *(byte **)(lVar13 + 0x10);
        }
      }
      lVar28 = 0;
      lVar13 = 0;
      do {
        pbVar23 = local_40[lVar13];
        (&local_20)[lVar13] = 0;
        if (pbVar23 != (byte *)0x0) {
          sVar18 = strlen((char *)pbVar23);
          lVar28 = lVar28 + 1 + sVar18;
          (&local_20)[lVar13] = sVar18;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 4);
      if (lVar28 == 0) {
        lVar28 = 8;
        local_40[0] = (byte *)0x19dcb6;
        local_20 = 7;
      }
      __dest = (undefined1 *)FUN_0012d5f8(uVar30,lVar28,&local_44);
      param_2[6] = __dest;
      if (local_44 == 0) {
        lVar13 = 0;
        do {
          pbVar23 = local_40[lVar13];
          sVar18 = (&local_20)[lVar13];
          if (pbVar23 != (byte *)0x0) {
            if ((undefined1 *)param_2[6] != __dest) {
              *__dest = 0x20;
              __dest = __dest + 1;
            }
            pvVar19 = memcpy(__dest,pbVar23,sVar18);
            if (lVar13 == 0 || lVar13 == 3) {
              for (sVar20 = 0; sVar18 != sVar20; sVar20 = sVar20 + 1) {
                if (*(char *)((long)pvVar19 + sVar20) == ' ') {
                  *(undefined1 *)((long)pvVar19 + sVar20) = 0x2d;
                }
              }
            }
            __dest = (undefined1 *)((long)pvVar19 + sVar18);
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != 4);
        *__dest = 0;
      }
      if (local_44 != 0) {
        return 3;
      }
      local_48 = local_44;
      lVar13 = FUN_0013c56c(param_2,"FAMILY_NAME");
      if ((lVar13 == 0) || (*(char *)(lVar13 + 8) == '\0')) {
        param_2[5] = 0;
      }
      else {
        uVar30 = FUN_0012ff84(uVar27,*(undefined8 *)(lVar13 + 0x10),&local_48);
        param_2[5] = uVar30;
        if (local_48 != 0) {
          return 3;
        }
      }
      param_2[4] = param_2[0x41] + 1;
      *(undefined4 *)(param_2 + 7) = 1;
      psVar16 = (short *)FUN_0012f138(uVar27,0x20,0,1,0,&local_48);
      param_2[8] = psVar16;
      if (local_48 != 0) {
        return 3;
      }
      psVar16[0] = 0;
      psVar16[1] = 0;
      psVar16[2] = 0;
      psVar16[3] = 0;
      psVar16[4] = 0;
      psVar16[5] = 0;
      psVar16[6] = 0;
      psVar16[7] = 0;
      psVar16[8] = 0;
      psVar16[9] = 0;
      psVar16[10] = 0;
      psVar16[0xb] = 0;
      psVar16[0xc] = 0;
      psVar16[0xd] = 0;
      psVar16[0xe] = 0;
      psVar16[0xf] = 0;
      lVar13 = param_2[0x30] + param_2[0x31];
      lVar28 = -lVar13;
      if (-1 < lVar13) {
        lVar28 = lVar13;
      }
      if (lVar28 < 0x8000) {
        sVar6 = (short)param_2[0x31] + (short)param_2[0x30];
        sVar5 = -sVar6;
        if (-1 < sVar6) {
          sVar5 = sVar6;
        }
        *psVar16 = sVar5;
      }
      else {
        *psVar16 = 0x7fff;
      }
      lVar13 = FUN_0013c56c(param_2,"AVERAGE_WIDTH");
      if (lVar13 == 0) {
        sVar5 = FT_MulDiv((long)*psVar16,2,3);
      }
      else {
        lVar28 = *(long *)(lVar13 + 0x10);
        lVar13 = -lVar28;
        if (-1 < lVar28) {
          lVar13 = lVar28;
        }
        if (lVar13 < 0x4fff2) {
          sVar6 = (short)((lVar28 + 5) / 10);
          sVar5 = -sVar6;
          if (-1 < sVar6) {
            sVar5 = sVar6;
          }
        }
        else {
          sVar5 = 0x7fff;
        }
      }
      psVar16[1] = sVar5;
      lVar13 = FUN_0013c56c(param_2,"POINT_SIZE");
      if (lVar13 != 0) {
        lVar28 = *(long *)(lVar13 + 0x10);
        lVar13 = -lVar28;
        if (-1 < lVar28) {
          lVar13 = lVar28;
        }
        if (lVar13 < 0x504c3) {
          uVar30 = FT_MulDiv(lVar13,0x70800,0x11a4e);
        }
        else {
          uVar30 = 0x7fff;
        }
        *(undefined8 *)(psVar16 + 4) = uVar30;
      }
      lVar13 = FUN_0013c56c(param_2,"PIXEL_SIZE");
      if (lVar13 != 0) {
        lVar28 = *(long *)(lVar13 + 0x10);
        lVar13 = -lVar28;
        if (-1 < lVar28) {
          lVar13 = lVar28;
        }
        if (lVar13 < 0x8000) {
          iVar29 = (int)(short)lVar28;
          iVar10 = -iVar29;
          if (-1 < iVar29) {
            iVar10 = iVar29;
          }
          lVar13 = (long)(iVar10 << 6);
        }
        else {
          lVar13 = 0x1fffc0;
        }
        *(long *)(psVar16 + 0xc) = lVar13;
      }
      lVar13 = FUN_0013c56c(param_2,"RESOLUTION_X");
      if (lVar13 == 0) {
        sVar5 = 0;
      }
      else {
        lVar28 = *(long *)(lVar13 + 0x10);
        sVar5 = 0x7fff;
        lVar13 = -lVar28;
        if (-1 < lVar28) {
          lVar13 = lVar28;
        }
        if (lVar13 < 0x8000) {
          sVar6 = (short)lVar28;
          sVar5 = -sVar6;
          if (-1 < sVar6) {
            sVar5 = sVar6;
          }
        }
      }
      lVar13 = FUN_0013c56c(param_2,"RESOLUTION_Y");
      if (lVar13 == 0) {
        sVar6 = 0;
      }
      else {
        lVar28 = *(long *)(lVar13 + 0x10);
        sVar6 = 0x7fff;
        lVar13 = -lVar28;
        if (-1 < lVar28) {
          lVar13 = lVar28;
        }
        if (lVar13 < 0x8000) {
          sVar7 = (short)lVar28;
          sVar6 = -sVar7;
          if (-1 < sVar7) {
            sVar6 = sVar7;
          }
        }
      }
      if (*(long *)(psVar16 + 0xc) == 0) {
        uVar30 = *(undefined8 *)(psVar16 + 4);
        *(undefined8 *)(psVar16 + 0xc) = uVar30;
        if (sVar6 != 0) {
          uVar30 = FT_MulDiv(uVar30,(long)sVar6,0x48);
          *(undefined8 *)(psVar16 + 0xc) = uVar30;
          goto LAB_0013da60;
        }
      }
      else {
LAB_0013da60:
        uVar30 = *(undefined8 *)(psVar16 + 0xc);
        if (sVar5 != 0 && sVar6 != 0) {
          uVar30 = FT_MulDiv(uVar30,(long)sVar5,(long)sVar6);
        }
      }
      *(undefined8 *)(psVar16 + 8) = uVar30;
      lVar13 = FUN_0013c56c(param_2,"CHARSET_REGISTRY");
      lVar28 = FUN_0013c56c(param_2,"CHARSET_ENCODING");
      if ((((lVar13 != 0) && (*(char *)(lVar13 + 8) != '\0')) && (lVar28 != 0)) &&
         (*(char *)(lVar28 + 8) != '\0')) {
        uVar30 = FUN_0012ff84(uVar27,*(undefined8 *)(lVar28 + 0x10),&local_48);
        param_2[0x2a] = uVar30;
        if (local_48 != 0) {
          return 3;
        }
        uVar27 = FUN_0012ff84(uVar27,*(undefined8 *)(lVar13 + 0x10),&local_48);
        param_2[0x2b] = uVar27;
      }
      goto LAB_0013cb0c;
    }
  }
  local_48 = 1;
LAB_0013cb0c:
  if (local_48 == 0) {
    return 0;
  }
  return 3;
}

