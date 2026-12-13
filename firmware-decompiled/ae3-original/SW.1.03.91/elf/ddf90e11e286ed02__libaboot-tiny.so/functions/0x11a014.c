// 功能：功能未能确认；可见对 calloc、ioctl 的调用。
// rea decompile_all
// name: FUN_0011a014
// address: 0x11a014
// body: available
// range: 0x11a014-0x11a5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011a014(long param_1)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  void *__ptr;
  undefined8 uVar10;
  int local_18;
  undefined4 local_14;
  int local_c;
  int local_4;
  
  puVar8 = (undefined8 *)FUN_001240f8(param_1);
  piVar9 = (int *)FUN_00123f64(*(long *)(param_1 + 0x80));
  cVar2 = *(char *)(param_1 + 0x89);
  bVar5 = false;
  if ((piVar9[3] & 8U) == 0) {
    if ((piVar9[3] & 2U) == 0) {
      if ((piVar9[3] & 4U) == 0) {
        local_4 = 0x4000;
        bVar4 = false;
      }
      else {
        if (*(int *)(param_1 + 0x94) == 0) {
          local_4 = 1;
        }
        else {
          local_4 = *(int *)(param_1 + 0x94);
        }
        bVar4 = false;
      }
    }
    else {
      local_4 = 0x4000;
      bVar4 = true;
    }
  }
  else {
    if (*(int *)(param_1 + 0x94) == 0) {
      local_4 = 1;
    }
    else {
      local_4 = *(int *)(param_1 + 0x94);
    }
    bVar4 = false;
  }
  local_c = 0;
  if (local_4 != 0) {
    local_c = *(int *)(param_1 + 0x94) / local_4;
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    local_c = 1;
  }
  else {
    iVar6 = 0;
    if (local_4 != 0) {
      iVar6 = *(int *)(param_1 + 0x94) / local_4;
    }
    if (0 < *(int *)(param_1 + 0x94) - iVar6 * local_4) {
      bVar5 = true;
      local_c = local_c + 1;
    }
  }
  FUN_00124b84(0,4,"submit_bulk_transfer","need %d urbs for new transfer with length %d",local_c,
               *(undefined4 *)(param_1 + 0x94));
  __ptr = calloc((long)local_c,0x38);
  if (__ptr == (void *)0x0) {
    uVar7 = 0xfffffff5;
  }
  else {
    *puVar8 = __ptr;
    *(int *)((long)puVar8 + 0xc) = local_c;
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined4 *)((long)puVar8 + 0x14) = 0;
    for (local_18 = 0; local_18 < local_c; local_18 = local_18 + 1) {
      puVar1 = (undefined1 *)((long)__ptr + (long)local_18 * 0x38);
      *(long *)(puVar1 + 0x30) = param_1;
      cVar3 = *(char *)(param_1 + 0x8a);
      if (cVar3 == '\x03') {
        *puVar1 = 1;
      }
      else if (cVar3 == '\x04') {
        *puVar1 = 3;
        *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(param_1 + 0x3c);
      }
      else if (cVar3 == '\x02') {
        *puVar1 = 3;
        *(undefined4 *)(puVar1 + 0x24) = 0;
      }
      puVar1[1] = *(undefined1 *)(param_1 + 0x89);
      *(long *)(puVar1 + 0x10) = *(long *)(param_1 + 0xb0) + (long)(local_18 * local_4);
      if (((bVar4) && (cVar2 < '\0')) && (local_18 < local_c + -1)) {
        *(undefined4 *)(puVar1 + 8) = 1;
      }
      if ((local_c + -1 == local_18) && (bVar5)) {
        iVar6 = 0;
        if (local_4 != 0) {
          iVar6 = *(int *)(param_1 + 0x94) / local_4;
        }
        *(int *)(puVar1 + 0x18) = *(int *)(param_1 + 0x94) - iVar6 * local_4;
      }
      else if (*(int *)(param_1 + 0x94) == 0) {
        *(undefined4 *)(puVar1 + 0x18) = 0;
      }
      else {
        *(int *)(puVar1 + 0x18) = local_4;
      }
      if ((0 < local_18) && (bVar4)) {
        *(uint *)(puVar1 + 8) = *(uint *)(puVar1 + 8) | 4;
      }
      if (((-1 < cVar2) && (local_c + -1 == local_18)) && ((*(byte *)(param_1 + 0x88) & 8) != 0)) {
        *(uint *)(puVar1 + 8) = *(uint *)(puVar1 + 8) | 0x40;
      }
      iVar6 = ioctl(*piVar9,0x8038550a,puVar1);
      if (iVar6 != 0) {
        piVar9 = __errno_location();
        if (*piVar9 == 0x13) {
          local_14 = 0xfffffffc;
        }
        else {
          piVar9 = __errno_location();
          if (*piVar9 == 0xc) {
            local_14 = 0xfffffff5;
          }
          else {
            uVar10 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38);
            piVar9 = __errno_location();
            FUN_00124b84(uVar10,1,"submit_bulk_transfer","submiturb failed, errno=%d",*piVar9);
            local_14 = 0xffffffff;
          }
        }
        if (local_18 == 0) {
          FUN_00124b84(0,4,"submit_bulk_transfer","first URB failed, easy peasy");
          free(__ptr);
          *puVar8 = 0;
          return local_14;
        }
        piVar9 = __errno_location();
        if (*piVar9 == 0x79) {
          uVar7 = 3;
        }
        else {
          uVar7 = 1;
        }
        *(undefined4 *)(puVar8 + 1) = uVar7;
        *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + (local_c - local_18);
        if (*(int *)(puVar8 + 1) == 3) {
          return 0;
        }
        FUN_00106f9c(param_1,0,local_18);
        FUN_00124b84(0,4,"submit_bulk_transfer",
                     "reporting successful submission but waiting for %d discards before reporting error"
                     ,local_18);
        return 0;
      }
    }
    uVar7 = 0;
  }
  return uVar7;
}

