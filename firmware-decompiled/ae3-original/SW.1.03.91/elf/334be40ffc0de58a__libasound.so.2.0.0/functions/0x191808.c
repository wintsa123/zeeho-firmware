// 功能：功能未能确认；可见对 snd_pcm_areas_silence、snd_pcm_areas_copy 的调用。
// rea decompile_all
// name: FUN_00191808
// address: 0x191808
// body: available
// range: 0x191808-0x191d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191868 to 0x133d00 snd_pcm_areas_silence (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1918a0 to 0x1367b0 snd_pcm_areas_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00191808(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 ulong param_6,ulong param_7)

{
  byte *pbVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  short *psVar13;
  short *psVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  undefined4 *puVar18;
  ulong uVar19;
  
  param_6 = param_6 & 0xffffffff;
  uVar4 = *(uint *)(param_1 + 0x520);
  iVar5 = *(int *)(param_1 + 0x48);
  if (uVar4 == 0) {
    snd_pcm_areas_silence();
    return;
  }
  if ((*(uint *)(param_1 + 0x52c) != 0) && (uVar4 == *(uint *)(param_1 + 0x52c))) {
    snd_pcm_areas_copy(param_2,param_3,param_4,param_5,param_6,param_7,iVar5);
    return;
  }
  if (*(int *)(param_1 + 0x528) == 1) {
    iVar17 = 0xffff;
  }
  else {
    iVar17 = *(int *)(*(long *)(param_1 + 0x540) + (ulong)uVar4 * 4);
  }
  if (iVar5 == 6) {
    for (puVar18 = (undefined4 *)(param_2 + 0xc);
        (undefined4 *)(param_2 + param_6 * 0x10 + 0xc) != puVar18; puVar18 = puVar18 + 4) {
      puVar11 = (uint *)FUN_00190f90(param_4,param_5);
      puVar12 = (uint *)FUN_00190f90(puVar18 + -3,param_3);
      uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
      uVar15 = FUN_00190fdc(*puVar18);
      uVar15 = uVar15 & 0xfffffffc;
      uVar19 = param_7 & 0xffffffff;
      if (iVar17 == 0) {
        while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
          *puVar12 = 0;
          puVar12 = (uint *)((long)puVar12 + uVar15);
        }
      }
      else {
        uVar16 = (ulong)uVar4 & 0xfffffffc;
        if (iVar17 == 0xffff) {
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            uVar4 = *puVar11;
            puVar11 = (uint *)((long)puVar11 + uVar15);
            *puVar12 = uVar4;
            puVar12 = (uint *)((long)puVar12 + uVar16);
          }
        }
        else {
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            uVar4 = FUN_001917c4((long)((ulong)*puVar11 << 0x28) >> 0x28,iVar17);
            *puVar12 = uVar4;
            puVar11 = (uint *)((long)puVar11 + uVar15);
            puVar12 = (uint *)((long)puVar12 + uVar16);
          }
        }
      }
      param_4 = param_4 + 0x10;
    }
  }
  else if (iVar5 < 7) {
    if (iVar5 - 2U < 2) {
      for (puVar18 = (undefined4 *)(param_2 + 0xc);
          (undefined4 *)(param_2 + param_6 * 0x10 + 0xc) != puVar18; puVar18 = puVar18 + 4) {
        psVar13 = (short *)FUN_00190f90(param_4,param_5);
        psVar14 = (short *)FUN_00190f90(puVar18 + -3,param_3);
        uVar19 = param_7 & 0xffffffff;
        uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar15 = FUN_00190fdc(*puVar18);
        uVar15 = uVar15 & 0xfffffffe;
        if (iVar17 == 0) {
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            *psVar14 = 0;
            psVar14 = (short *)((long)psVar14 + uVar15);
          }
        }
        else if (iVar17 == 0xffff) {
          while (uVar2 = (int)uVar19 - 1, uVar19 = (ulong)uVar2, uVar2 != 0xffffffff) {
            sVar3 = *psVar13;
            psVar13 = (short *)((long)psVar13 + ((ulong)uVar4 & 0xfffffffe));
            *psVar14 = sVar3;
            psVar14 = (short *)((long)psVar14 + uVar15);
          }
        }
        else {
          while (uVar2 = (int)uVar19 - 1, uVar19 = (ulong)uVar2, uVar2 != 0xffffffff) {
            sVar3 = *psVar13;
            iVar5 = snd_pcm_format_cpu_endian(*(undefined4 *)(param_1 + 0x48));
            sVar3 = FUN_00190bf4((int)sVar3,iVar17,iVar5 == 0);
            *psVar14 = sVar3;
            psVar13 = (short *)((long)psVar13 + ((ulong)uVar4 & 0xfffffffe));
            psVar14 = (short *)((long)psVar14 + uVar15);
          }
        }
        param_4 = param_4 + 0x10;
      }
    }
  }
  else if (9 < iVar5) {
    if (iVar5 < 0xc) {
      for (puVar18 = (undefined4 *)(param_2 + 0xc);
          puVar18 != (undefined4 *)(param_2 + param_6 * 0x10 + 0xc); puVar18 = puVar18 + 4) {
        puVar9 = (undefined4 *)FUN_00190f90(param_4,param_5);
        puVar10 = (undefined4 *)FUN_00190f90(puVar18 + -3,param_3);
        uVar19 = param_7 & 0xffffffff;
        uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar15 = FUN_00190fdc(*puVar18);
        uVar15 = uVar15 & 0xfffffffc;
        if (iVar17 == 0) {
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            *puVar10 = 0;
            puVar10 = (undefined4 *)((long)puVar10 + uVar15);
          }
        }
        else if (iVar17 == 0xffff) {
          while (uVar2 = (int)uVar19 - 1, uVar19 = (ulong)uVar2, uVar2 != 0xffffffff) {
            uVar6 = *puVar9;
            puVar9 = (undefined4 *)((long)puVar9 + ((ulong)uVar4 & 0xfffffffc));
            *puVar10 = uVar6;
            puVar10 = (undefined4 *)((long)puVar10 + uVar15);
          }
        }
        else {
          while (uVar2 = (int)uVar19 - 1, uVar19 = (ulong)uVar2, uVar2 != 0xffffffff) {
            uVar6 = *puVar9;
            iVar5 = snd_pcm_format_cpu_endian(*(undefined4 *)(param_1 + 0x48));
            uVar6 = FUN_00190e50(uVar6,iVar17,iVar5 == 0);
            *puVar10 = uVar6;
            puVar9 = (undefined4 *)((long)puVar9 + ((ulong)uVar4 & 0xfffffffc));
            puVar10 = (undefined4 *)((long)puVar10 + uVar15);
          }
        }
        param_4 = param_4 + 0x10;
      }
    }
    else if (iVar5 == 0x20) {
      for (puVar18 = (undefined4 *)(param_2 + 0xc);
          (undefined4 *)(param_2 + param_6 * 0x10 + 0xc) != puVar18; puVar18 = puVar18 + 4) {
        pbVar7 = (byte *)FUN_00190f90(param_4,param_5);
        pbVar8 = (byte *)FUN_00190f90(puVar18 + -3,param_3);
        uVar4 = FUN_00190fdc(*(undefined4 *)(param_4 + 0xc));
        uVar15 = FUN_00190fdc(*puVar18);
        uVar19 = param_7 & 0xffffffff;
        if (iVar17 == 0) {
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            *pbVar8 = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8 = pbVar8 + (uVar15 & 0xffffffff);
          }
        }
        else if (iVar17 == 0xffff) {
          while (uVar2 = (int)uVar19 - 1, uVar19 = (ulong)uVar2, uVar2 != 0xffffffff) {
            *pbVar8 = *pbVar7;
            pbVar8[1] = pbVar7[1];
            pbVar1 = pbVar7 + 2;
            pbVar7 = pbVar7 + (uVar15 & 0xffffffff);
            pbVar8[2] = *pbVar1;
            pbVar8 = pbVar8 + uVar4;
          }
        }
        else {
          uVar15 = uVar15 & 0xffffffff;
          uVar16 = (ulong)uVar4;
          while (uVar4 = (int)uVar19 - 1, uVar19 = (ulong)uVar4, uVar4 != 0xffffffff) {
            uVar6 = FUN_001917c4((int)(char)pbVar7[2] << 0x10 | (uint)pbVar7[1] << 8 | (uint)*pbVar7
                                 ,iVar17);
            *pbVar8 = (byte)uVar6;
            pbVar7 = pbVar7 + uVar15;
            pbVar8[1] = (byte)((uint)uVar6 >> 8);
            pbVar8[2] = (byte)((uint)uVar6 >> 0x10);
            pbVar8 = pbVar8 + uVar16;
          }
        }
        param_4 = param_4 + 0x10;
      }
    }
  }
  return;
}

