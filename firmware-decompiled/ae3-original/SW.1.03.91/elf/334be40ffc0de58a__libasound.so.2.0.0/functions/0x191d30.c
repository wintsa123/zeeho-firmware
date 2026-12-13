// 功能：功能未能确认；可见对 snd_pcm_areas_silence、snd_pcm_areas_copy 的调用。
// rea decompile_all
// name: FUN_00191d30
// address: 0x191d30
// body: available
// range: 0x191d30-0x192407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191d90 to 0x133d00 snd_pcm_areas_silence (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x191ddc to 0x1367b0 snd_pcm_areas_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00191d30(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 uint param_6,ulong param_7)

{
  byte *pbVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  short *psVar12;
  short *psVar13;
  ulong uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x10;
  ulong extraout_x10_00;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  uint local_8 [2];
  
  iVar6 = *(int *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x520) == 0) {
    snd_pcm_areas_silence(param_2,param_3,param_6,param_7);
    return;
  }
  uVar20 = *(uint *)(param_1 + 0x52c);
  uVar17 = *(uint *)(param_1 + 0x520);
  uVar5 = *(uint *)(param_1 + 0x524);
  if (((uVar20 != 0) && (uVar20 == uVar17)) && (uVar5 == uVar20)) {
    snd_pcm_areas_copy(param_2,param_3,param_4,param_5,param_6,param_7,iVar6);
    return;
  }
  if (*(int *)(param_1 + 0x528) == 1) {
    local_8[0] = 0;
    if (uVar17 != 0) {
      local_8[0] = 0xffff;
    }
    local_8[1] = 0;
    if (uVar5 != 0) {
      local_8[1] = 0xffff;
    }
    uVar20 = local_8[0] | local_8[1];
  }
  else {
    lVar19 = *(long *)(param_1 + 0x540);
    local_8[0] = *(uint *)(lVar19 + (ulong)uVar17 * 4);
    local_8[1] = *(uint *)(lVar19 + (ulong)uVar5 * 4);
    uVar20 = *(uint *)(lVar19 + (ulong)(uVar5 + uVar17 >> 1) * 4);
  }
  uVar17 = local_8[0];
  if (iVar6 == 6) {
    uVar21 = 0;
    while (param_6 != (uint)uVar21) {
      puVar15 = (uint *)FUN_00190f90(param_4,param_5);
      puVar16 = (uint *)FUN_00190f90(param_2,param_3);
      uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
      uVar22 = FUN_00190fdc(*(undefined4 *)(param_2 + 0xc));
      uVar5 = (uint)uVar21 + 1;
      uVar14 = (ulong)uVar5;
      switch(uVar21) {
      case 0:
      case 2:
        uVar2 = uVar20;
        if (param_6 != uVar5) {
          uVar2 = uVar17;
        }
        uVar21 = (ulong)uVar2;
        break;
      default:
        uVar21 = (ulong)local_8[uVar21 & 1];
        break;
      case 4:
      case 5:
        uVar21 = (ulong)uVar20;
      }
      uVar18 = param_7 & 0xffffffff;
      uVar22 = (ulong)(uint)((int)(uVar22 >> 2) << 2);
      if ((int)uVar21 == 0) {
        while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
          *puVar16 = 0;
          puVar16 = (uint *)((long)puVar16 + uVar22);
        }
      }
      else if ((int)uVar21 == 0xffff) {
        while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
          uVar5 = *puVar15;
          puVar15 = (uint *)((long)puVar15 + uVar22);
          *puVar16 = uVar5;
          puVar16 = (uint *)((long)puVar16 + ((ulong)uVar4 & 0xfffffffc));
        }
      }
      else {
        while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
          uVar5 = FUN_001917c4((long)((ulong)*puVar15 << 0x28) >> 0x28,uVar21 & 0xffffffff);
          *puVar16 = uVar5;
          puVar15 = (uint *)((long)puVar15 + uVar22);
          puVar16 = (uint *)((long)puVar16 + extraout_x8);
          uVar14 = extraout_x10;
        }
      }
      param_4 = param_4 + 0x10;
      param_2 = param_2 + 0x10;
      uVar21 = uVar14 & 0xffffffff;
    }
  }
  else if (iVar6 < 7) {
    if (iVar6 - 2U < 2) {
      uVar21 = 0;
      while (param_6 != (uint)uVar21) {
        psVar12 = (short *)FUN_00190f90(param_4,param_5);
        psVar13 = (short *)FUN_00190f90(param_2,param_3);
        uVar5 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar14 = FUN_00190fdc(*(undefined4 *)(param_2 + 0xc));
        uVar17 = (uint)uVar21 + 1;
        switch(uVar21) {
        case 0:
        case 2:
          uVar4 = local_8[0];
          if (param_6 == uVar17) {
            uVar4 = uVar20;
          }
          break;
        default:
          uVar4 = local_8[uVar21 & 1];
          break;
        case 4:
        case 5:
          uVar4 = uVar20;
        }
        uVar22 = param_7 & 0xffffffff;
        uVar21 = (ulong)(uint)((int)(uVar14 >> 1) << 1);
        if (uVar4 == 0) {
          while (uVar5 = (int)uVar22 - 1, uVar22 = (ulong)uVar5, uVar5 != 0xffffffff) {
            *psVar13 = 0;
            psVar13 = (short *)((long)psVar13 + uVar21);
          }
        }
        else if (uVar4 == 0xffff) {
          while (uVar4 = (int)uVar22 - 1, uVar22 = (ulong)uVar4, uVar4 != 0xffffffff) {
            sVar3 = *psVar12;
            psVar12 = (short *)((long)psVar12 + ((ulong)uVar5 & 0xfffffffe));
            *psVar13 = sVar3;
            psVar13 = (short *)((long)psVar13 + uVar21);
          }
        }
        else {
          while (uVar2 = (int)uVar22 - 1, uVar22 = (ulong)uVar2, uVar2 != 0xffffffff) {
            sVar3 = *psVar12;
            iVar6 = snd_pcm_format_cpu_endian(*(undefined4 *)(param_1 + 0x48));
            sVar3 = FUN_00190bf4((int)sVar3,uVar4,iVar6 == 0);
            *psVar13 = sVar3;
            psVar12 = (short *)((long)psVar12 + ((ulong)uVar5 & 0xfffffffe));
            psVar13 = (short *)((long)psVar13 + uVar21);
          }
        }
        param_4 = param_4 + 0x10;
        param_2 = param_2 + 0x10;
        uVar21 = (ulong)uVar17;
      }
    }
  }
  else if (9 < iVar6) {
    if (iVar6 < 0xc) {
      for (uVar17 = 0; param_6 != uVar17; uVar17 = uVar17 + 1) {
        puVar10 = (undefined4 *)FUN_00190f90(param_4,param_5);
        puVar11 = (undefined4 *)FUN_00190f90(param_2,param_3);
        uVar5 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar21 = FUN_00190fdc(*(undefined4 *)(param_2 + 0xc));
        switch(uVar17) {
        case 0:
        case 2:
          uVar4 = local_8[0];
          if (param_6 == uVar17 + 1) {
            uVar4 = uVar20;
          }
          break;
        default:
          uVar4 = local_8[(ulong)uVar17 & 1];
          break;
        case 4:
        case 5:
          uVar4 = uVar20;
        }
        uVar14 = param_7 & 0xffffffff;
        uVar21 = (ulong)(uint)((int)(uVar21 >> 2) << 2);
        if (uVar4 == 0) {
          while (uVar5 = (int)uVar14 - 1, uVar14 = (ulong)uVar5, uVar5 != 0xffffffff) {
            *puVar11 = 0;
            puVar11 = (undefined4 *)((long)puVar11 + uVar21);
          }
        }
        else if (uVar4 == 0xffff) {
          while (uVar4 = (int)uVar14 - 1, uVar14 = (ulong)uVar4, uVar4 != 0xffffffff) {
            uVar7 = *puVar10;
            puVar10 = (undefined4 *)((long)puVar10 + ((ulong)uVar5 & 0xfffffffc));
            *puVar11 = uVar7;
            puVar11 = (undefined4 *)((long)puVar11 + uVar21);
          }
        }
        else {
          while (uVar2 = (int)uVar14 - 1, uVar2 != 0xffffffff) {
            uVar7 = *puVar10;
            iVar6 = snd_pcm_format_cpu_endian(*(undefined4 *)(param_1 + 0x48));
            uVar7 = FUN_00190e50(uVar7,uVar4,iVar6 == 0);
            *puVar11 = uVar7;
            puVar10 = (undefined4 *)((long)puVar10 + ((ulong)uVar5 & 0xfffffffc));
            puVar11 = (undefined4 *)((long)puVar11 + uVar21);
            uVar14 = (ulong)uVar2;
          }
        }
        param_4 = param_4 + 0x10;
        param_2 = param_2 + 0x10;
      }
    }
    else if (iVar6 == 0x20) {
      uVar21 = 0;
      while (param_6 != (uint)uVar21) {
        pbVar8 = (byte *)FUN_00190f90(param_4,param_5);
        pbVar9 = (byte *)FUN_00190f90(param_2,param_3);
        uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar22 = FUN_00190fdc(*(undefined4 *)(param_2 + 0xc));
        uVar5 = (uint)uVar21 + 1;
        uVar14 = (ulong)uVar5;
        switch(uVar21) {
        case 0:
        case 2:
          uVar2 = uVar20;
          if (param_6 != uVar5) {
            uVar2 = uVar17;
          }
          uVar21 = (ulong)uVar2;
          break;
        default:
          uVar21 = (ulong)local_8[uVar21 & 1];
          break;
        case 4:
        case 5:
          uVar21 = (ulong)uVar20;
        }
        uVar18 = param_7 & 0xffffffff;
        if ((int)uVar21 == 0) {
          while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
            *pbVar9 = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9 = pbVar9 + (uVar22 & 0xffffffff);
          }
        }
        else if ((int)uVar21 == 0xffff) {
          while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
            *pbVar9 = *pbVar8;
            pbVar9[1] = pbVar8[1];
            pbVar1 = pbVar8 + 2;
            pbVar8 = pbVar8 + (uVar22 & 0xffffffff);
            pbVar9[2] = *pbVar1;
            pbVar9 = pbVar9 + uVar4;
          }
        }
        else {
          uVar22 = uVar22 & 0xffffffff;
          while (uVar5 = (int)uVar18 - 1, uVar18 = (ulong)uVar5, uVar5 != 0xffffffff) {
            uVar7 = FUN_001917c4((int)(char)pbVar8[2] << 0x10 | (uint)pbVar8[1] << 8 | (uint)*pbVar8
                                 ,uVar21 & 0xffffffff);
            *pbVar9 = (byte)uVar7;
            pbVar8 = pbVar8 + uVar22;
            pbVar9[1] = (byte)((uint)uVar7 >> 8);
            pbVar9[2] = (byte)((uint)uVar7 >> 0x10);
            pbVar9 = pbVar9 + extraout_x8_00;
            uVar14 = extraout_x9;
            uVar21 = extraout_x10_00;
          }
        }
        param_4 = param_4 + 0x10;
        param_2 = param_2 + 0x10;
        uVar21 = uVar14 & 0xffffffff;
      }
    }
  }
  return;
}

