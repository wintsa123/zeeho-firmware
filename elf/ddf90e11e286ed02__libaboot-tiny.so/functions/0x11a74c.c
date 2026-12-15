// 功能：功能未能确认；可见对 calloc、ioctl 的调用。
// rea decompile_all
// name: FUN_0011a74c
// address: 0x11a74c
// body: available
// range: 0x11a74c-0x11ad0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011a74c(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined4 local_20;
  int local_1c;
  long local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  plVar1 = (long *)(param_1 + 0x80);
  puVar7 = (undefined8 *)FUN_001240f8(param_1);
  piVar8 = (int *)FUN_00123f64(*plVar1);
  local_4 = *(int *)(param_1 + 0xb8);
  local_10 = 0;
  local_18 = *(long *)(param_1 + 0xb0);
  if (local_4 < 1) {
    uVar6 = 0xfffffffe;
  }
  else {
    for (local_8 = 0; local_8 < local_4; local_8 = local_8 + 1) {
      uVar3 = *(uint *)((long)plVar1 + (long)local_8 * 0xc + 0x3c);
      if (DAT_00147ef4 < uVar3) {
        FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),2,"submit_iso_transfer",
                     "iso packet length of %u bytes exceeds maximum of %u bytes",uVar3,DAT_00147ef4)
        ;
        return 0xfffffffe;
      }
      local_10 = local_10 + uVar3;
    }
    if (*(int *)(param_1 + 0x94) < local_10) {
      uVar6 = 0xfffffffe;
    }
    else {
      iVar2 = local_4 + 0xfe;
      if (-1 < local_4 + 0x7f) {
        iVar2 = local_4 + 0x7f;
      }
      iVar2 = iVar2 >> 7;
      FUN_00124b84(0,4,"submit_iso_transfer","need %d urbs for new transfer with length %d",iVar2,
                   *(undefined4 *)(param_1 + 0x94));
      pvVar9 = calloc((long)iVar2,8);
      if (pvVar9 == (void *)0x0) {
        uVar6 = 0xfffffff5;
      }
      else {
        *puVar7 = pvVar9;
        *(int *)((long)puVar7 + 0xc) = iVar2;
        *(undefined4 *)(puVar7 + 2) = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        *(undefined4 *)(puVar7 + 3) = 0;
        local_c = 0;
        for (local_8 = 0; local_8 < iVar2; local_8 = local_8 + 1) {
          iVar5 = local_4;
          if (0x80 < local_4) {
            iVar5 = 0x80;
          }
          puVar10 = calloc(1,(long)iVar5 * 0xc + 0x38);
          if (puVar10 == (undefined1 *)0x0) {
            FUN_001096f8(puVar7);
            return 0xfffffff5;
          }
          *(undefined1 **)((long)pvVar9 + (long)local_8 * 8) = puVar10;
          for (local_1c = 0; local_1c < iVar5; local_1c = local_1c + 1) {
            iVar4 = *(int *)((long)plVar1 + (long)local_c * 0xc + 0x3c);
            *(int *)(puVar10 + 0x18) = *(int *)(puVar10 + 0x18) + iVar4;
            *(int *)(puVar10 + (long)local_1c * 0xc + 0x38) = iVar4;
            local_c = local_c + 1;
          }
          *(long *)(puVar10 + 0x30) = param_1;
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 8) = 2;
          puVar10[1] = *(undefined1 *)(param_1 + 0x89);
          *(int *)(puVar10 + 0x24) = iVar5;
          *(long *)(puVar10 + 0x10) = local_18;
          local_18 = local_18 + *(int *)(puVar10 + 0x18);
          local_4 = local_4 - iVar5;
        }
        for (local_8 = 0; local_8 < iVar2; local_8 = local_8 + 1) {
          iVar5 = ioctl(*piVar8,0x8038550a,*(undefined8 *)((long)pvVar9 + (long)local_8 * 8));
          if (iVar5 != 0) {
            piVar8 = __errno_location();
            if (*piVar8 == 0x13) {
              local_20 = 0xfffffffc;
            }
            else {
              piVar8 = __errno_location();
              if (*piVar8 == 0x16) {
                FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),2,
                             "submit_iso_transfer","submiturb failed, transfer too large");
                local_20 = 0xfffffffe;
              }
              else {
                piVar8 = __errno_location();
                if (*piVar8 == 0x5a) {
                  FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),2,
                               "submit_iso_transfer","submiturb failed, iso packet length too large"
                              );
                  local_20 = 0xfffffffe;
                }
                else {
                  uVar11 = *(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38);
                  piVar8 = __errno_location();
                  FUN_00124b84(uVar11,1,"submit_iso_transfer","submiturb failed, errno=%d",*piVar8);
                  local_20 = 0xffffffff;
                }
              }
            }
            if (local_8 == 0) {
              FUN_00124b84(0,4,"submit_iso_transfer","first URB failed, easy peasy");
              FUN_001096f8(puVar7);
              return local_20;
            }
            *(undefined4 *)(puVar7 + 1) = 1;
            *(int *)(puVar7 + 2) = iVar2 - local_8;
            FUN_00106f9c(param_1,0,local_8);
            FUN_00124b84(0,4,"submit_iso_transfer",
                         "reporting successful submission but waiting for %d discards before reporting error"
                         ,local_8);
            return 0;
          }
        }
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

