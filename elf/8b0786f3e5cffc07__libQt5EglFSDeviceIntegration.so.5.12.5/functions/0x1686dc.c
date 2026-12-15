// 功能：功能未能确认；可见对 FT_Get_Module、qsort 的调用。
// rea decompile_all
// name: FUN_001686dc
// address: 0x1686dc
// body: available
// range: 0x1686dc-0x169357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001686dc(long param_1,undefined8 *param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  void *pvVar9;
  ulong uVar10;
  void *__s2;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  void *pvVar17;
  undefined8 uVar18;
  int iVar19;
  ulong uVar20;
  ulong *puVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  ulong local_90;
  ulong *local_80;
  long local_78;
  uint local_68;
  uint local_64;
  size_t local_60;
  ulong local_58;
  long local_50;
  ulong local_48;
  undefined2 local_40;
  ulong local_38;
  ulong local_28;
  long local_20;
  long local_18;
  ulong local_10;
  long local_8;
  
  puVar22 = (undefined8 *)param_2[0x6e];
  uVar18 = *(undefined8 *)(param_2[0x16] + 8);
  if (puVar22 == (undefined8 *)0x0) {
    puVar22 = (undefined8 *)FUN_0013f368(uVar18,&DAT_001b6499);
    if (puVar22 == (undefined8 *)0x0) {
      return 0xb;
    }
    param_2[0x68] = *puVar22;
    param_2[0x6e] = puVar22;
  }
  uVar5 = FUN_0013f390(param_2[0x16],"postscript-cmaps",1);
  param_2[0x6f] = uVar5;
  if (param_2[0x70] == 0) {
    uVar5 = FT_Get_Module(uVar18,"truetype");
    uVar5 = FUN_0013f390(uVar5,"multi-masters",0);
    param_2[0x70] = uVar5;
  }
  if (param_2[0x71] == 0) {
    uVar18 = FT_Get_Module(uVar18,"truetype");
    uVar18 = FUN_0013f390(uVar18,"metrics-variations",0);
    param_2[0x71] = uVar18;
  }
  uVar18 = *(undefined8 *)(param_1 + 0x38);
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  while( true ) {
    uVar5 = FUN_0014083c(param_1);
    lVar6 = FUN_00140f20(param_1,&local_68);
    uVar7 = (ulong)local_68;
    if (local_68 != 0) break;
    if (lVar6 != 0x774f4646) {
      if ((((lVar6 != 0x10000 && lVar6 != 0x74746366) &&
           (lVar6 != 0x4f54544f && lVar6 != 0x74727565)) &&
          (lVar6 != 0x74797031 && lVar6 != 0xa56b6264)) && (lVar6 != 0x20000 && lVar6 != 0xa56c7374)
         ) {
        return 2;
      }
      param_2[0x1f] = 0x74746366;
      if (lVar6 == 0x74746366) {
        uVar7 = FUN_00142db4(param_1,&DAT_001c6388,param_2 + 0x1f);
        local_68 = (uint)uVar7;
        if (local_68 == 0) {
          uVar7 = param_2[0x21];
          if (uVar7 == 0) {
            return 8;
          }
          if (*(ulong *)(param_1 + 8) >> 5 < uVar7) {
            return 10;
          }
          uVar18 = FUN_00143050(uVar18,8,0,uVar7,0,&local_68);
          param_2[0x22] = uVar18;
          uVar7 = (ulong)local_68;
          if (local_68 == 0) {
            uVar7 = FUN_00142c4c(param_1,param_2[0x21] << 2);
            local_68 = (uint)uVar7;
            if (local_68 == 0) {
              for (lVar6 = 0; lVar6 < (long)param_2[0x21]; lVar6 = lVar6 + 1) {
                lVar11 = param_2[0x22];
                uVar18 = FUN_00140a2c(param_1);
                *(undefined8 *)(lVar11 + lVar6 * 8) = uVar18;
              }
              FUN_00142d7c(param_1);
LAB_00168f30:
              uVar7 = (ulong)local_68;
            }
          }
        }
      }
      else {
        param_2[0x20] = 0x10000;
        param_2[0x21] = 1;
        puVar12 = (undefined8 *)FUN_00141510(uVar18,8,&local_68);
        uVar7 = (ulong)local_68;
        param_2[0x22] = puVar12;
        if (local_68 == 0) {
          *puVar12 = uVar5;
          goto LAB_00168f30;
        }
      }
      break;
    }
    uVar7 = FUN_0014071c(param_1,uVar5);
    local_68 = (uint)uVar7;
    if (local_68 != 0) break;
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    local_64 = 0;
    uVar7 = FUN_00142db4(param_1,&DAT_001c634c,&local_58);
    local_64 = (uint)uVar7;
    if (local_64 == 0) {
      if ((local_50 == 0x774f4646 || local_50 == 0x74746366) ||
         (local_48 != *(ulong *)(param_1 + 8))) {
        return 8;
      }
      if (local_40 == 0) {
        return 8;
      }
      if (local_48 <= (ulong)(uint)local_40 * 0x14 + 0x2c) {
        return 8;
      }
      uVar7 = (ulong)local_40 * 0x10 + 0xc;
      if (local_38 <= uVar7) {
        return 8;
      }
      if ((local_38 & 3) != 0) {
        return 8;
      }
      if (local_28 == 0) {
        if (local_20 != 0) {
          return 8;
        }
        if (local_18 != 0) {
          return 8;
        }
      }
      else if ((local_20 != 0) && (local_18 == 0)) {
        return 8;
      }
      if ((local_10 == 0) && (local_8 != 0)) {
        return 8;
      }
      puVar8 = (undefined1 *)FUN_00141510(uVar5,uVar7,&local_64);
      if (local_64 == 0) {
        local_78 = FUN_00141510(uVar5,0x50,&local_64);
        if (local_64 != 0) goto LAB_00168df8;
        iVar2 = 0;
        for (uVar14 = (uint)local_40; uVar14 != 0; uVar14 = uVar14 >> 1) {
          iVar2 = iVar2 + 1;
        }
        uVar14 = iVar2 - 1;
        iVar2 = 0x10 << (ulong)(uVar14 & 0x1f);
        iVar19 = (uint)local_40 * 0x10 - iVar2;
        *puVar8 = (char)((ulong)local_50 >> 0x18);
        puVar8[1] = (char)((ulong)local_50 >> 0x10);
        puVar8[2] = (char)((ulong)local_50 >> 8);
        puVar8[3] = (char)local_50;
        puVar8[4] = local_40._1_1_;
        puVar8[5] = (char)local_40;
        puVar8[6] = (char)((uint)iVar2 >> 8);
        puVar8[7] = (char)iVar2;
        puVar8[8] = (char)(uVar14 >> 8);
        puVar8[9] = (char)uVar14;
        puVar8[10] = (char)((uint)iVar19 >> 8);
        puVar8[0xb] = (char)iVar19;
        local_80 = (ulong *)FUN_00143050(uVar5,0x30,0,local_40,0,&local_64);
        if (local_64 == 0) {
          pvVar9 = (void *)FUN_00143050(uVar5,8,0,local_40,0,&local_64);
          if ((local_64 == 0) &&
             (local_64 = FUN_00142c4c(param_1,(ulong)local_40 * 0x14), local_64 == 0)) {
            puVar21 = local_80;
            local_90 = 0;
            for (lVar6 = 0; (int)lVar6 < (int)(uint)local_40; lVar6 = lVar6 + 1) {
              uVar7 = FUN_00140a2c(param_1);
              *puVar21 = uVar7;
              uVar7 = FUN_00140a2c(param_1);
              puVar21[1] = uVar7;
              uVar7 = FUN_00140a2c(param_1);
              puVar21[2] = uVar7;
              uVar7 = FUN_00140a2c(param_1);
              puVar21[3] = uVar7;
              uVar7 = FUN_00140a2c(param_1);
              puVar21[4] = uVar7;
              uVar7 = *puVar21;
              if (uVar7 <= local_90) {
                FUN_00142d7c(param_1);
                goto LAB_00168bb8;
              }
              *(ulong **)((long)pvVar9 + lVar6 * 8) = puVar21;
              puVar21 = puVar21 + 6;
              local_90 = uVar7;
            }
            FUN_00142d7c(param_1);
            qsort(pvVar9,(ulong)local_40,8,FUN_00162aa8);
            uVar15 = (ulong)local_40;
            lVar6 = 0;
            uVar7 = uVar15 * 0x10 + 0xc;
            uVar10 = uVar15 * 0x14 + 0x2c;
            while ((int)lVar6 < (int)(uint)local_40) {
              lVar11 = *(long *)((long)pvVar9 + lVar6 * 8);
              if ((((*(ulong *)(lVar11 + 8) != uVar10) ||
                   (uVar20 = *(ulong *)(lVar11 + 0x10), local_48 < uVar20)) ||
                  (local_48 - uVar20 < uVar10)) ||
                 (((uVar13 = *(ulong *)(lVar11 + 0x18), local_38 < uVar13 ||
                   (local_38 - uVar13 < uVar7)) || (lVar6 = lVar6 + 1, uVar13 < uVar20))))
              goto LAB_00168bb8;
              *(ulong *)(lVar11 + 0x28) = uVar7;
              uVar10 = uVar10 + (uVar20 + 3 & 0xfffffffc);
              uVar7 = uVar7 + (uVar13 + 3 & 0xfffffffc);
            }
            if ((((local_28 == 0) ||
                 ((uVar10 == local_28 && (uVar10 = uVar10 + local_20, uVar10 <= local_48)))) &&
                ((local_10 == 0 ||
                 ((local_10 == (uVar10 + 3 & 0xfffffffc) &&
                  (uVar10 = local_10 + local_8, uVar10 <= local_48)))))) &&
               ((local_38 == uVar7 && (local_48 == uVar10)))) {
              puVar8 = (undefined1 *)
                       FUN_00143050(uVar5,1,uVar15 * 0x10 + 0xc,local_38,puVar8,&local_64);
              if (local_64 == 0) {
                puVar21 = local_80;
                puVar23 = puVar8 + 0xc;
                for (iVar2 = 0; iVar2 < (int)(uint)local_40; iVar2 = iVar2 + 1) {
                  *puVar23 = (char)(*puVar21 >> 0x18);
                  puVar23[1] = (char)(*puVar21 >> 0x10);
                  puVar23[2] = (char)(*puVar21 >> 8);
                  puVar23[3] = (char)*puVar21;
                  puVar23[4] = (char)(puVar21[4] >> 0x18);
                  puVar23[5] = (char)(puVar21[4] >> 0x10);
                  puVar23[6] = (char)(puVar21[4] >> 8);
                  puVar23[7] = (char)puVar21[4];
                  puVar23[8] = (char)(puVar21[5] >> 0x18);
                  puVar23[9] = (char)(puVar21[5] >> 0x10);
                  puVar23[10] = (char)(puVar21[5] >> 8);
                  puVar23[0xb] = (char)puVar21[5];
                  puVar23[0xc] = (char)(puVar21[3] >> 0x18);
                  puVar23[0xd] = (char)(puVar21[3] >> 0x10);
                  puVar23[0xe] = (char)(puVar21[3] >> 8);
                  puVar23[0xf] = (char)puVar21[3];
                  local_64 = FUN_0014071c(param_1,puVar21[1]);
                  if ((local_64 != 0) ||
                     (local_64 = FUN_00142c4c(param_1,puVar21[2]), local_64 != 0))
                  goto LAB_00168bc0;
                  sVar1 = puVar21[2];
                  if (sVar1 == puVar21[3]) {
                    memcpy(puVar8 + puVar21[5],*(void **)(param_1 + 0x40),sVar1);
                  }
                  else {
                    local_60 = puVar21[3];
                    local_64 = FT_Gzip_Uncompress(uVar5,puVar8 + puVar21[5],&local_60,
                                                  *(void **)(param_1 + 0x40),sVar1);
                    if (local_64 != 0) goto LAB_00168bc0;
                    if (puVar21[3] != local_60) goto LAB_00168bb8;
                  }
                  FUN_00142d7c(param_1);
                  for (uVar7 = puVar21[5] + puVar21[3]; (uVar7 & 3) != 0; uVar7 = uVar7 + 1) {
                    puVar8[uVar7] = 0;
                  }
                  puVar21 = puVar21 + 6;
                  puVar23 = puVar23 + 0x10;
                }
                FUN_001406f4(local_78,puVar8,local_38);
                *(undefined8 *)(local_78 + 0x38) = *(undefined8 *)(param_1 + 0x38);
                *(code **)(local_78 + 0x30) = FUN_00165d30;
                FUN_00141afc(param_2[0x18],(uint)param_2[2] >> 10 & 1);
                param_2[0x18] = local_78;
                param_2[2] = param_2[2] & 0xfffffffffffffbff;
              }
            }
            else {
LAB_00168bb8:
              local_64 = 8;
            }
          }
        }
        else {
          pvVar9 = (void *)0x0;
        }
      }
      else {
        local_78 = 0;
LAB_00168df8:
        pvVar9 = (void *)0x0;
        local_80 = (ulong *)0x0;
      }
LAB_00168bc0:
      FUN_001418d0(uVar5,local_80);
      FUN_001418d0(uVar5,pvVar9);
      if (local_64 != 0) {
        FUN_001418d0(uVar5,puVar8);
        FUN_00140708(local_78);
        FUN_001418d0(uVar5,local_78);
      }
      uVar7 = (ulong)local_64;
    }
    local_68 = (uint)uVar7;
    if (local_68 != 0) break;
    param_1 = param_2[0x18];
  }
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar14 = -param_3;
  if (-1 < (int)param_3) {
    uVar14 = param_3;
  }
  iVar2 = (uVar14 & 0xffff) + ((int)param_3 >> 0x1f);
  if ((long)param_2[0x21] <= (long)iVar2) {
    if (-1 < (int)param_3) {
      return 6;
    }
    iVar2 = 0;
  }
  uVar18 = param_2[0x18];
  local_60._0_4_ = (int)uVar7;
  uVar7 = FUN_0014071c(uVar18,*(undefined8 *)(param_2[0x22] + (long)iVar2 * 8));
  local_60._0_4_ = (uint)uVar7;
  if ((uint)local_60 != 0) {
    return uVar7;
  }
  uVar7 = (*(code *)puVar22[0x16])(param_2,uVar18);
  local_60._0_4_ = (uint)uVar7;
  if ((uint)local_60 != 0) {
    return uVar7;
  }
  uVar5 = param_2[0x17];
  iVar2 = (*(code *)param_2[0x68])(param_2,0x66766172,uVar18,&local_58);
  if ((iVar2 == 0) && (0x13 < local_58)) {
    lVar6 = FUN_00140f20(uVar18,&local_60);
    if (((uint)local_60 != 0) ||
       ((uVar7 = FUN_00140b0c(uVar18,&local_60), (uint)local_60 != 0 ||
        (local_60._0_4_ = FUN_0014082c(uVar18,2), (uint)local_60 != 0)))) goto LAB_0016927c;
    uVar3 = FUN_00140b0c(uVar18,&local_60);
    uVar10 = (ulong)(uVar3 & 0xffff);
    if ((uint)local_60 != 0) goto LAB_0016927c;
    uVar3 = FUN_00140b0c(uVar18,&local_60);
    uVar15 = (ulong)(uVar3 & 0xffff);
    if ((uint)local_60 != 0) goto LAB_0016927c;
    uVar3 = FUN_00140b0c(uVar18,&local_60);
    uVar3 = uVar3 & 0xffff;
    if ((uint)local_60 != 0) goto LAB_0016927c;
    uVar4 = FUN_00140b0c(uVar18,&local_60);
    uVar20 = (ulong)(uVar4 & 0xffff);
    if ((uint)local_60 != 0) goto LAB_0016927c;
    local_80 = (ulong *)(uVar7 & 0xffff);
  }
  else {
LAB_0016927c:
    uVar20 = 0;
    uVar3 = 0;
    uVar15 = 0;
    uVar10 = 0;
    lVar6 = 0;
    local_80 = (ulong *)0x0;
  }
  uVar4 = (uint)uVar10;
  if ((lVar6 == 0x10000 && (int)uVar15 == 0x14) && ((uVar4 - 1 & 0xffff) < 0x3ffe)) {
    iVar2 = (uVar4 + 1) * 4;
    iVar19 = (int)uVar20;
    if (((iVar19 != iVar2) && (iVar19 != iVar2 + 2)) ||
       ((0x7eff < uVar3 ||
        (local_58 <
         (ulong)((long)(int)(uVar3 * iVar19) + (long)(int)(uVar4 * 0x14) + (long)local_80)))))
    goto LAB_00169298;
    *(uint *)(param_2 + 0x91) = *(uint *)(param_2 + 0x91) | 1;
  }
  else {
LAB_00169298:
    uVar3 = 0;
  }
  if ((*(uint *)(param_2 + 0x91) & 1) == 0) {
    __s2 = (void *)0x0;
    pvVar9 = (void *)0x0;
  }
  else {
    sVar1 = uVar10 << 2;
    pvVar9 = (void *)FUN_00141510(uVar5,sVar1,&local_60);
    if ((uint)local_60 == 0) {
      __s2 = (void *)FUN_00141510(uVar5,sVar1,&local_60);
      if ((uint)local_60 == 0) {
        lVar11 = FUN_0014083c(uVar18);
        lVar6 = lVar11 + (long)local_80 + -8;
        pvVar17 = pvVar9;
        for (uVar16 = 0; uVar16 < uVar4; uVar16 = uVar16 + 1) {
          local_60._0_4_ = FUN_00140844(uVar18,lVar6,pvVar17,4);
          pvVar17 = (void *)((long)pvVar17 + 4);
          lVar6 = lVar6 + uVar15;
        }
        lVar6 = (long)(int)((int)uVar15 * uVar4) + -0xc + lVar11 + (long)local_80;
        for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
          local_60._0_4_ = FUN_00140844(uVar18,lVar6,__s2,sVar1);
          iVar2 = memcmp(pvVar9,__s2,sVar1);
          if (iVar2 == 0) goto LAB_00169194;
          lVar6 = lVar6 + uVar20;
        }
        uVar16 = uVar3 + 1 & 0xffff;
        if (uVar3 != uVar4) {
          uVar16 = uVar3;
        }
        uVar3 = uVar16;
      }
    }
    else {
      __s2 = (void *)0x0;
    }
  }
LAB_00169194:
  FUN_001418d0(uVar5,pvVar9);
  FUN_001418d0(uVar5,__s2);
  iVar2 = (*(code *)param_2[0x68])(param_2,0x676c7966,uVar18,0);
  if (((iVar2 != 0) && (iVar2 = (*(code *)param_2[0x68])(param_2,0x43464632,uVar18,0), iVar2 != 0))
     && (iVar2 = (*(code *)param_2[0x68])(param_2,0x43464620,uVar18,0), iVar2 == 0)) {
    uVar3 = 0;
  }
  if ((int)uVar3 < (int)uVar14 >> 0x10) {
    if (-1 < (int)param_3) {
      return 6;
    }
    uVar3 = 0;
  }
  *param_2 = param_2[0x21];
  param_2[1] = (long)(int)param_3;
  param_2[3] = (ulong)(uVar3 << 0x10);
  return (ulong)(uint)local_60;
}

