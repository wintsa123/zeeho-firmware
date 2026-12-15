// 功能：功能未能确认；可见对 __assert_fail、_dl_start_final 的调用。
// rea decompile_all
// name: _dl_start
// address: 0x101490
// body: available
// range: 0x101490-0x1014df inclusive
// range: 0x1014e4-0x101b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1019dc to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101a10 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101a44 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101a78 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101aac to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101ae0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x101b10 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00101678) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dl_start(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  code *__src;
  ulong *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 auStack_7ffffff8 [268435297];
  long local_470 [2];
  ulong *local_460;
  long alStack_430 [76];
  long alStack_1d0 [14];
  byte local_15c;
  long local_38;
  
  plVar5 = alStack_430;
  do {
    plVar9 = plVar5 + 1;
    *plVar5 = 0;
    plVar5 = plVar9;
  } while (plVar9 != alStack_1d0);
  local_470[0] = 0x100000;
  local_460 = (ulong *)&DAT_0022be38;
  puVar4 = local_460;
  uVar2 = _DAT_0022be38;
  while (uVar2 != 0) {
    if (uVar2 < 0x22) {
LAB_00101560:
      alStack_430[uVar2] = (long)puVar4;
    }
    else {
      if (0x6fffffff - uVar2 < 0x10) {
        uVar2 = 0x70000021 - uVar2;
        goto LAB_00101560;
      }
      uVar8 = ((int)uVar2 << 1) >> 1;
      if (uVar8 < 0xfffffffd) {
        if (0x6ffffdff - uVar2 < 0xc) {
          auStack_7ffffff8[0x7ffffdad - uVar2] = puVar4;
        }
        else if (0x6ffffeff - uVar2 < 0xb) {
          auStack_7ffffff8[0x7ffffeb9 - uVar2] = puVar4;
        }
      }
      else {
        alStack_430[0x31 - uVar8] = (long)puVar4;
      }
    }
    puVar4 = puVar4 + 2;
    uVar2 = *puVar4;
  }
  if (alStack_430[4] != 0) {
    *(long *)(alStack_430[4] + 8) = *(long *)(alStack_430[4] + 8) + 0x100000;
  }
  if (alStack_430[3] != 0) {
    *(long *)(alStack_430[3] + 8) = *(long *)(alStack_430[3] + 8) + 0x100000;
  }
  if (alStack_430[5] != 0) {
    *(long *)(alStack_430[5] + 8) = *(long *)(alStack_430[5] + 8) + 0x100000;
  }
  if (alStack_430[6] != 0) {
    *(long *)(alStack_430[6] + 8) = *(long *)(alStack_430[6] + 8) + 0x100000;
  }
  if (alStack_430[7] != 0) {
    *(long *)(alStack_430[7] + 8) = *(long *)(alStack_430[7] + 8) + 0x100000;
  }
  if (alStack_430[0x17] != 0) {
    *(long *)(alStack_430[0x17] + 8) = *(long *)(alStack_430[0x17] + 8) + 0x100000;
  }
  if (alStack_430[0x31] != 0) {
    *(long *)(alStack_430[0x31] + 8) = *(long *)(alStack_430[0x31] + 8) + 0x100000;
  }
  if (alStack_430[0x4b] != 0) {
    *(long *)(alStack_430[0x4b] + 8) = *(long *)(alStack_430[0x4b] + 8) + 0x100000;
  }
  if ((alStack_430[0x14] != 0) && (*(long *)(alStack_430[0x14] + 8) != 7)) {
LAB_001019ac:
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_PLTREL]->d_un.d_val == DT_RELA","get-dynamic-info.h",0x79,
                  "elf_get_dynamic_info");
  }
  if ((alStack_430[7] != 0) && (*(long *)(alStack_430[9] + 8) != 0x18)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x81,
                  "elf_get_dynamic_info");
  }
  if ((alStack_430[0x26] != 0) && ((*(ulong *)(alStack_430[0x26] + 8) & 0xfffffffffffffffe) != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[VERSYMIDX (DT_FLAGS_1)] == NULL || (info[VERSYMIDX (DT_FLAGS_1)]->d_un.d_val & ~DF_1_NOW) == 0"
                  ,"get-dynamic-info.h",0x8a,"elf_get_dynamic_info");
  }
  if ((alStack_430[0x1e] != 0) && ((*(ulong *)(alStack_430[0x1e] + 8) & 0xfffffffffffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_FLAGS] == NULL || (info[DT_FLAGS]->d_un.d_val & ~DF_BIND_NOW) == 0",
                  "get-dynamic-info.h",0x8c,"elf_get_dynamic_info");
  }
  if (alStack_430[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_RUNPATH] == NULL","get-dynamic-info.h",0x8e,"elf_get_dynamic_info");
  }
  if (alStack_430[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_RPATH] == NULL","get-dynamic-info.h",0x8f,"elf_get_dynamic_info");
  }
  if (alStack_430[7] == 0) {
    plVar9 = (long *)0x0;
    plVar10 = (long *)0x0;
    lVar7 = 0;
    plVar5 = (long *)0x0;
  }
  else {
    plVar5 = *(long **)(alStack_430[7] + 8);
    lVar7 = *(long *)(alStack_430[8] + 8);
    plVar10 = (long *)((long)plVar5 + lVar7);
    plVar9 = plVar5;
    if (alStack_430[0x28] != 0) {
      plVar9 = plVar5 + *(long *)(alStack_430[0x28] + 8) * 3;
    }
  }
  if (alStack_430[0x14] != 0) {
    lVar6 = *(long *)(alStack_430[2] + 8);
    lVar1 = lVar7 - lVar6;
    if ((long *)(lVar6 + *(long *)(alStack_430[0x17] + 8)) != plVar10) {
      lVar1 = lVar7;
    }
    plVar10 = (long *)((long)plVar5 + lVar1 + lVar6);
  }
  lVar7 = *(long *)(alStack_430[6] + 8);
  for (; plVar5 < plVar9; plVar5 = plVar5 + 3) {
    *(long *)(*plVar5 + 0x100000) = plVar5[2] + 0x100000;
  }
  if (alStack_430[0x31] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("map->l_info[VERSYMIDX (DT_VERSYM)] != NULL","do-rel.h",0x74,"elf_dynamic_do_Rela"
                 );
  }
  do {
    while( true ) {
      if (plVar10 <= plVar9) {
        local_15c = local_15c | 4;
        _dl_start_final(param_1,local_470);
        return;
      }
      lVar6 = *plVar9;
      uVar2 = plVar9[1];
      uVar8 = (uint)uVar2;
      lVar1 = lVar7 + (uVar2 >> 0x20) * 0x18;
      if (uVar8 != 0x403) break;
      *(long *)(lVar6 + 0x100000) = local_470[0] + plVar9[2];
LAB_001017a8:
      plVar9 = plVar9 + 3;
    }
    if (uVar8 == 0) goto LAB_001017a8;
    __src = (code *)(local_470[0] + *(long *)(lVar1 + 8));
    if (((*(byte *)(lVar1 + 4) & 0xf) == 10) && (*(short *)(lVar1 + 6) != 0)) {
      __src = (code *)(*__src)(DAT_0012bd20);
    }
    if (0x403 < uVar8) {
      if (uVar8 == 0x406) {
        if (local_38 + 1U < 2) {
          _dl_allocate_static_tls(local_470);
        }
        *(long *)(lVar6 + 0x100000) = *(long *)(lVar1 + 8) + plVar9[2] + local_38;
      }
      else if (uVar8 < 0x407) {
        if (uVar8 == 0x404) {
          *(undefined8 *)(lVar6 + 0x100000) = 1;
        }
        else {
          if (uVar8 != 0x405) goto LAB_0010199c;
          *(long *)(lVar6 + 0x100000) = *(long *)(lVar1 + 8) + plVar9[2];
        }
      }
      else if (uVar8 == 0x407) {
        *(long *)(__ehdr_start.e_ident_pad + lVar6 + -1) =
             local_38 + plVar9[2] + *(long *)(lVar1 + 8);
        *(code **)(lVar6 + 0x100000) = _dl_tlsdesc_return;
      }
      else {
        if (uVar8 != 0x408) goto LAB_0010199c;
        uVar3 = (*(code *)(local_470[0] + plVar9[2]))(DAT_0012bd20);
        *(undefined8 *)(lVar6 + 0x100000) = uVar3;
      }
      goto LAB_001017a8;
    }
    if (0x400 < uVar8) {
LAB_00101910:
      *(code **)(lVar6 + 0x100000) = __src + plVar9[2];
      goto LAB_001017a8;
    }
    if (uVar8 < 0x101) {
LAB_0010199c:
      _dl_reloc_bad_type(local_470,uVar2 & 0xffffffff,0);
      goto LAB_001019ac;
    }
    if (uVar8 < 0x103) goto LAB_00101910;
    if (uVar8 != 0x400) goto LAB_0010199c;
    plVar9 = plVar9 + 3;
    memcpy((void *)(lVar6 + 0x100000),__src,*(size_t *)(lVar1 + 0x10));
  } while( true );
}

