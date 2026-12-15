// 功能：功能未能确认；可见对 snd_pcm_avail_update、snd_pcm_mmap_begin 的调用。
// rea decompile_all
// name: FUN_00173ca4
// address: 0x173ca4
// body: available
// range: 0x173ca4-0x173fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00173ca4(long param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong local_28;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  plVar11 = *(long **)(param_1 + 0x1b0);
  uVar2 = snd_pcm_avail_update(*plVar11);
  uVar3 = uVar2;
  if (-1 < (long)uVar2) {
    if (*(int *)(param_1 + 0x14) == 1) {
      uVar3 = FUN_00171f34(param_1);
      uVar4 = *(ulong *)(param_1 + 200);
      local_28 = uVar4 - uVar3;
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = **(ulong **)(param_1 + 0x130) / uVar4;
      }
      lVar9 = **(ulong **)(param_1 + 0x130) - uVar7 * uVar4;
      while ((*(ulong *)(param_1 + 0x48) <= local_28 && (*(ulong *)(*plVar11 + 0x48) <= uVar2))) {
        lVar10 = *(long *)(param_1 + 200);
        plVar8 = *(long **)(param_1 + 0x1b0);
        local_8 = 0xffffffffffffffff;
        uVar5 = FUN_00171f5c(param_1);
        if ((ulong)(lVar10 - lVar9) < *(ulong *)(param_1 + 0x48)) {
          iVar1 = snd_pcm_mmap_begin(*plVar8,&local_18,&local_10,&local_8);
          if (iVar1 < 0) goto LAB_00173f28;
LAB_00173e10:
          uVar7 = *(ulong *)(*plVar8 + 0x48);
          if (local_8 < uVar7) {
            uVar7 = local_8;
          }
          snd_pcm_areas_copy(plVar8[0x1a],0,local_18,local_10,*(undefined4 *)(param_1 + 0x40),uVar7,
                             *(undefined4 *)(*plVar8 + 0x38));
          lVar10 = snd_pcm_mmap_commit(*plVar8,local_10,uVar7);
          if (lVar10 < (long)uVar7) {
            if (-1 < lVar10) {
LAB_00173f38:
              lVar6 = *plVar8;
LAB_00173f04:
              lVar10 = snd_pcm_rewind(lVar6,lVar10);
              if (-1 < lVar10) break;
            }
LAB_00173f0c:
            iVar1 = (int)lVar10;
            if (iVar1 < 0) {
LAB_00173f28:
              return (long)iVar1;
            }
            if (iVar1 == 0) break;
          }
          else {
            uVar4 = *(ulong *)(*plVar8 + 0x48);
            if (uVar4 != uVar7) {
              uVar4 = uVar4 - uVar7;
              local_8 = uVar4;
              iVar1 = snd_pcm_mmap_begin(*plVar8,&local_18,&local_10,&local_8);
              if (iVar1 < 0) goto LAB_00173f28;
              snd_pcm_areas_copy(plVar8[0x1a],uVar7,local_18,local_10,
                                 *(undefined4 *)(param_1 + 0x40),uVar4,
                                 *(undefined4 *)(*plVar8 + 0x38));
              lVar10 = snd_pcm_mmap_commit(*plVar8,local_10,uVar4);
              if (lVar10 < (long)uVar4) {
                if (-1 < lVar10) {
                  lVar10 = lVar10 + uVar7;
                  goto LAB_00173f38;
                }
                goto LAB_00173f0c;
              }
            }
            uVar7 = *(long *)(param_1 + 200) - lVar9;
            if (uVar7 < *(ulong *)(param_1 + 0x48)) {
              FUN_00173c80(param_1,plVar8[0x19],0,plVar8[0x1a],0);
              snd_pcm_areas_copy(uVar5,lVar9,plVar8[0x19],0,*(undefined4 *)(param_1 + 0x40),uVar7,
                                 *(undefined4 *)(param_1 + 0x38));
              snd_pcm_areas_copy(uVar5,0,plVar8[0x19],uVar7,*(undefined4 *)(param_1 + 0x40),
                                 *(long *)(param_1 + 0x48) - uVar7,*(undefined4 *)(param_1 + 0x38));
            }
            else {
              FUN_00173c80(param_1,uVar5,lVar9,plVar8[0x1a],0);
            }
          }
        }
        else {
          iVar1 = snd_pcm_mmap_begin(*plVar8,&local_18,&local_10,&local_8);
          if (iVar1 < 0) goto LAB_00173f28;
          if (local_8 < *(ulong *)(*plVar8 + 0x48)) goto LAB_00173e10;
          FUN_00173c80(param_1,uVar5,lVar9,local_18,local_10);
          lVar10 = snd_pcm_mmap_commit(*plVar8,local_10,*(undefined8 *)(*plVar8 + 0x48));
          lVar6 = *plVar8;
          if (lVar10 < *(long *)(lVar6 + 0x48)) {
            if (lVar10 < 0) goto LAB_00173f0c;
            goto LAB_00173f04;
          }
        }
        lVar10 = *(long *)(param_1 + 0x48);
        uVar3 = uVar3 + lVar10;
        local_28 = local_28 - lVar10;
        uVar2 = uVar2 - *(long *)(*plVar11 + 0x48);
        uVar4 = *(ulong *)(param_1 + 200);
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = (ulong)(lVar10 + lVar9) / uVar4;
        }
        lVar9 = (lVar10 + lVar9) - uVar7 * uVar4;
        snd1_pcm_mmap_hw_forward(param_1);
      }
    }
    else {
      FUN_00172038(param_1,**(undefined8 **)(**(long **)(param_1 + 0x1b0) + 0x130));
      FUN_001739a4(param_1,plVar11[2]);
      if (*(int *)(param_1 + 0x14) == 0) {
        uVar3 = FUN_00171f08(param_1);
      }
      else {
        uVar3 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
        if ((long)uVar3 < 0) {
          uVar3 = uVar3 + *(long *)(param_1 + 0xa0);
        }
      }
    }
  }
  return uVar3;
}

