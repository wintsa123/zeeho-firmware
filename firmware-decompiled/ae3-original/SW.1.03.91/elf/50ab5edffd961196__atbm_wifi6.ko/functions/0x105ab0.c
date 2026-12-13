// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00105ab0
// address: 0x105ab0
// body: available
// range: 0x105ab0-0x105c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105ab0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined8 *__s2;
  long lVar6;
  long *plVar7;
  
  lVar1 = param_1 + 0x12f0;
  _mcount();
  _raw_spin_lock_bh(lVar1);
  bVar3 = *(byte *)((long)param_2 + 0x26);
  uVar5 = 0;
  if (bVar3 != 0) {
    iVar4 = full_name_hash(0,(long)param_2 + 6,bVar3);
    uVar5 = (uint)(iVar4 * 0x61c88647) >> 0x1c;
  }
  lVar6 = param_1 + (long)(int)uVar5 * 8;
  plVar7 = *(long **)(lVar6 + 0x1258);
  do {
    if (plVar7 == (long *)0x0) {
LAB_00105bf0:
      __s2 = (undefined8 *)atbm_mem_zalloc(0x58,0x2080020);
      if (__s2 != (undefined8 *)0x0) {
        *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
        lVar6 = *(long *)(lVar6 + 0x1258);
        __s2[9] = lVar6;
        if (lVar6 != 0) {
          *(undefined8 **)(lVar6 + 8) = __s2 + 9;
        }
        param_1 = param_1 + ((long)(int)uVar5 + 0x24a) * 8;
        *(undefined8 **)(param_1 + 8) = __s2 + 9;
        __s2[10] = param_1 + 8;
LAB_00105b84:
        uVar2 = param_2[1];
        *__s2 = *param_2;
        __s2[1] = uVar2;
        uVar2 = param_2[3];
        __s2[2] = param_2[2];
        __s2[3] = uVar2;
        uVar2 = param_2[5];
        __s2[4] = param_2[4];
        __s2[5] = uVar2;
        uVar2 = param_2[7];
        __s2[6] = param_2[6];
        __s2[7] = uVar2;
        __s2[8] = param_2[8];
        *(undefined1 *)((long)__s2 + 0x26) = *(undefined1 *)((long)param_2 + 0x26);
        if (*(byte *)((long)param_2 + 0x26) != 0) {
          memcpy((void *)((long)__s2 + 6),(void *)((long)param_2 + 6),
                 (ulong)*(byte *)((long)param_2 + 0x26));
          _raw_spin_unlock_bh(lVar1);
          return;
        }
      }
LAB_00105bbc:
      _raw_spin_unlock_bh(lVar1);
      return;
    }
    __s2 = plVar7 + -9;
    if ((*(byte *)((long)plVar7 + -0x22) == bVar3) && (iVar4 = memcmp(param_2,__s2,6), iVar4 == 0))
    {
      if (((bVar3 == 0) ||
          (iVar4 = memcmp((void *)((long)plVar7 + -0x42),(void *)((long)param_2 + 6),(ulong)bVar3),
          iVar4 == 0)) && (__s2 != (undefined8 *)0x0)) {
        if (*(char *)((long)plVar7 + -0x12) != *(char *)((long)param_2 + 0x36) &&
            *(char *)((long)param_2 + 0x36) == '\0') goto LAB_00105bbc;
        if (plVar7[-2] != 0) {
          atbm_mem_free();
          *(undefined1 *)((long)plVar7 + -0x12) = 0;
          plVar7[-2] = 0;
        }
        goto LAB_00105b84;
      }
      goto LAB_00105bf0;
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

