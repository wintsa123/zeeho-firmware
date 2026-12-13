// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0018af00
// address: 0x18af00
// body: available
// range: 0x18af00-0x18afa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018af00(long *******param_1,ulong *param_2)

{
  ulong uVar1;
  long ******pppppplVar2;
  undefined8 uVar3;
  long *******ppppppplVar4;
  long *******local_8;
  
  uVar1 = *param_2;
  ppppppplVar4 = param_1;
  if (((uint)uVar1 >> 0xc & 1) != 0) {
    ppppppplVar4 = (long *******)&local_8;
    local_8 = param_1;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 0x300) == 0) {
      if ((uVar1 & 6) == 0) {
        uVar3 = FUN_0018afa8(ppppppplVar4,param_2[4],(uint)uVar1 & 0x1000);
        return uVar3;
      }
      pppppplVar2 = (long ******)OPENSSL_sk_new_null();
      if (pppppplVar2 == (long ******)0x0) {
        ERR_put_error(0xd,0x85,0x41,"crypto/asn1/tasn_new.c",0xe7);
        return 0;
      }
      *ppppppplVar4 = pppppplVar2;
      return 1;
    }
  }
  else if ((uVar1 & 0x306) == 0) {
    FUN_0018ad38(ppppppplVar4);
    return 1;
  }
  *ppppppplVar4 = (long ******)0x0;
  return 1;
}

