// 功能：功能未能确认；可见对 xdr_uint32_t、xdr_string 的调用。
// rea decompile_all
// name: FUN_0010ace0
// address: 0x10ace0
// body: available
// range: 0x10ace0-0x10af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10adc8 to 0x103bb0 <EXTERNAL>::xdr_bytes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10ae58 to 0x103cc0 <EXTERNAL>::xdr_string (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10aea0 to 0x103b60 <EXTERNAL>::xdr_array (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10aeb4 to 0x10ac40 FUN_0010ac40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10af1c to 0x103cc0 <EXTERNAL>::xdr_string (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ace0(XDR *param_1,uint32_t *param_2)

{
  bool_t bVar1;
  uint uVar2;
  ulong uVar3;
  u_int __elsize;
  code *__elproc;
  
  bVar1 = xdr_uint32_t(param_1,param_2);
  if (((((bVar1 != 0) && (bVar1 = xdr_uint32_t(param_1,param_2 + 1), bVar1 != 0)) &&
       (bVar1 = xdr_string(param_1,(char **)(param_2 + 2),0xffffffff), bVar1 != 0)) &&
      (((bVar1 = xdr_string(param_1,(char **)(param_2 + 4),0xffffffff), bVar1 != 0 &&
        (bVar1 = xdr_string(param_1,(char **)(param_2 + 6),0xffffffff), bVar1 != 0)) &&
       ((bVar1 = xdr_string(param_1,(char **)(param_2 + 8),0xffffffff), bVar1 != 0 &&
        ((bVar1 = xdr_u_int(param_1,param_2 + 10), bVar1 != 0 &&
         (bVar1 = xdr_uint32_t(param_1,param_2 + 0xb), bVar1 != 0)))))))) &&
     (bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 0xc)), bVar1 != 0)) {
    uVar2 = param_2[0xc];
    if (uVar2 == 4) {
      bVar1 = xdr_string(param_1,(char **)(param_2 + 0xe),0x40);
      if ((((bVar1 != 0) && (bVar1 = xdr_int(param_1,(int *)(param_2 + 0x10)), bVar1 != 0)) &&
          (bVar1 = xdr_u_char(param_1,(u_char *)(param_2 + 0x11)), bVar1 != 0)) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0x14),param_2 + 0x12,0xffffffff,0x10,
                            FUN_0010aa50), bVar1 != 0)) {
        uVar2 = xdr_string(param_1,(char **)(param_2 + 0x16),0xffffffff);
        return (ulong)uVar2;
      }
    }
    else if (uVar2 < 5) {
      if (uVar2 == 2) {
        uVar3 = FUN_0010ac40(param_1,param_2 + 0xe);
        return uVar3;
      }
      if (uVar2 != 3) {
        return 1;
      }
      bVar1 = xdr_u_int(param_1,param_2 + 0xe);
      if (bVar1 != 0) {
        __elproc = (code *)&LAB_0010a9e8;
        __elsize = 8;
LAB_0010ae88:
        uVar2 = xdr_array(param_1,(caddr_t *)(param_2 + 0x12),param_2 + 0x10,0xffffffff,__elsize,
                          __elproc);
        return (ulong)uVar2;
      }
    }
    else if (uVar2 == 6) {
      bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 0xe));
      if ((bVar1 != 0) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0x12),param_2 + 0x10,0xffffffff,0x18,
                            FUN_0010abe8), bVar1 != 0)) {
        uVar2 = xdr_string(param_1,(char **)(param_2 + 0x14),0xffffffff);
        return (ulong)uVar2;
      }
    }
    else {
      if (5 < uVar2) {
        if (uVar2 == 7) {
          uVar2 = xdr_bytes(param_1,(char **)(param_2 + 0x10),param_2 + 0xe,0xffffffff);
          return (ulong)uVar2;
        }
        return 1;
      }
      bVar1 = xdr_string(param_1,(char **)(param_2 + 0xe),0xffffffff);
      if (bVar1 != 0) {
        __elsize = 0x18;
        __elproc = FUN_0010aba0;
        goto LAB_0010ae88;
      }
    }
  }
  return 0;
}

