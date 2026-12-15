// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: nettle_sexp_transport_iterator_first
// address: 0x109500
// body: available
// range: 0x109500-0x10968f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109668 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_sexp_transport_iterator_first(undefined8 param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long local_18;
  undefined1 auStack_10 [16];
  
  uVar7 = 0;
  uVar6 = 0;
LAB_00109534:
  if (param_2 <= uVar6) {
LAB_00109578:
    if (uVar7 == 0) {
      param_3 = param_3 + uVar6;
      uVar7 = param_2 - uVar6;
    }
    else if (uVar6 != param_2) {
      if (uVar6 == uVar7) {
        uVar7 = param_2;
      }
      else {
        if (uVar6 < uVar7) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("out < in","sexp-transport.c",0x81,"nettle_sexp_transport_iterator_first");
        }
        memmove((void *)(param_3 + uVar7),(void *)(param_3 + uVar6),param_2 - uVar6);
        uVar7 = (uVar7 + param_2) - uVar6;
      }
    }
    uVar5 = nettle_sexp_iterator_first(param_1,uVar7,param_3);
    return uVar5;
  }
  bVar2 = *(byte *)(param_3 + uVar6);
  if (bVar2 != 0xd) {
    uVar3 = (uint)bVar2;
    if (bVar2 < 0xe) {
      if (uVar3 - 9 < 2) goto LAB_00109558;
      goto LAB_00109578;
    }
    if (uVar3 == 0x3b) {
      do {
        uVar6 = uVar6 + 1;
        if (param_2 == uVar6) {
          uVar6 = param_2;
          break;
        }
      } while (*(char *)(param_3 + uVar6) != '\n');
      goto LAB_00109534;
    }
    if (uVar3 == 0x7b) {
      uVar1 = uVar6 + 1;
      uVar6 = uVar1;
      while( true ) {
        if (uVar6 == param_2) {
          return 0;
        }
        if (*(char *)(param_3 + uVar6) == '}') break;
        uVar6 = uVar6 + 1;
      }
      nettle_base64_decode_init(auStack_10);
      iVar4 = nettle_base64_decode_update
                        (auStack_10,&local_18,param_3 + uVar7,uVar6 - uVar1,param_3 + uVar1);
      if ((iVar4 == 0) || (iVar4 = nettle_base64_decode_final(auStack_10), iVar4 == 0)) {
        return 0;
      }
      uVar7 = uVar7 + local_18;
      goto LAB_00109558;
    }
    if (uVar3 != 0x20) goto LAB_00109578;
  }
LAB_00109558:
  uVar6 = uVar6 + 1;
  goto LAB_00109534;
}

