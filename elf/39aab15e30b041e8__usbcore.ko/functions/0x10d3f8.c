// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_0010d3f8
// address: 0x10d3f8
// body: available
// range: 0x10d3f8-0x10d4d3 inclusive
// range: 0x10d4d8-0x10d58b inclusive
// range: 0x10d590-0x10d5bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d3f8(long param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  
  _mcount();
  piVar7 = *(int **)(param_1 + 0xb0);
  iVar8 = *(int *)(param_1 + 0x60);
  piVar1 = piVar7 + 4;
  _raw_spin_lock(piVar1);
  if (*piVar7 == 0) {
LAB_0010d4d8:
    if (iVar8 != 0 && iVar8 != -0x68) {
      *piVar7 = iVar8;
      iVar8 = 0;
      _raw_spin_unlock(piVar1);
      iVar3 = piVar7[9];
      bVar2 = false;
      if (0 < iVar3) {
        do {
          while( true ) {
            lVar4 = *(long *)(*(long *)(piVar7 + 10) + (long)iVar8 * 8);
            if (lVar4 != 0) break;
LAB_0010d51c:
            iVar8 = iVar8 + 1;
            if (iVar3 <= iVar8) goto LAB_0010d57c;
          }
          if (!bVar2) {
            bVar2 = param_1 == lVar4;
            goto LAB_0010d51c;
          }
          usb_block_urb();
          iVar3 = usb_unlink_urb(*(undefined8 *)(*(long *)(piVar7 + 10) + (long)iVar8 * 8));
          bVar2 = true;
          if ((iVar3 != -0x73 && iVar3 != -0x13) && (iVar3 != -0x10 && iVar3 != -0x2b)) {
            dev_err(*(long *)(piVar7 + 6) + 0x98,"%s, unlink --> %d\n","sg_complete",iVar3);
            iVar3 = piVar7[9];
            bVar2 = true;
            goto LAB_0010d51c;
          }
          iVar3 = piVar7[9];
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
LAB_0010d57c:
      _raw_spin_lock(piVar1);
      uVar5 = *(uint *)(param_1 + 0x8c);
      goto LAB_0010d490;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x8c);
    if ((iVar8 == -0x68 && *piVar7 == -0x68) || (uVar5 == 0)) goto LAB_0010d490;
    if ((*(uint *)(param_1 + 100) >> 9 & 1) == 0) {
      puVar6 = &DAT_00121bb8;
    }
    else {
      puVar6 = &DAT_00121bb0;
    }
    dev_err(**(undefined8 **)(*(long *)(piVar7 + 6) + 0x40),
            "dev %s ep%d%s scatterlist error %d/%d\n",*(long *)(piVar7 + 6) + 4,
            *(byte *)(*(long *)(param_1 + 0x50) + 2) & 0xf,puVar6,iVar8);
    if (*piVar7 == 0) goto LAB_0010d4d8;
  }
  uVar5 = *(uint *)(param_1 + 0x8c);
LAB_0010d490:
  iVar8 = piVar7[0xc];
  *(ulong *)(piVar7 + 2) = *(long *)(piVar7 + 2) + (ulong)uVar5;
  piVar7[0xc] = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    complete(piVar7 + 0xe);
  }
  _raw_spin_unlock(piVar1);
  return;
}

