// 功能：功能未能确认；可见对 getopt_long、strcmp 的调用。
// rea decompile_all
// name: FUN_0040e260
// address: 0x40e260
// body: available
// range: 0x40e260-0x40e5af inclusive
// range: 0x40e5cc-0x40e6bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0040e2ec) */

undefined8 FUN_0040e260(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long local_40;
  long lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  char acStack_20 [32];
  
LAB_0040e284:
  iVar1 = getopt_long(param_1,param_2,"b:f:s:ldh",&PTR_s_annotate_0046c770);
  if (iVar1 == -1) {
    return 1;
  }
  if (iVar1 == 0x3a || iVar1 == 0x3f) {
    return 0;
  }
  iVar2 = strcmp("","annotate");
  if (iVar2 == 0) {
    DAT_0046ccc0 = 1;
  }
  if ((iVar1 == 0x62) || (iVar2 = strcmp("","benchmark"), iVar2 == 0)) {
    FUN_0040e1c0(acStack_20,optarg);
                    /* try { // try from 0040e350 to 0040e353 has its CatchHandler @ 0040e6c0 */
    FUN_0040b5a8(&DAT_0046ccc8,acStack_20);
  }
  else {
    if ((iVar1 == 0x66) || (iVar2 = strcmp("","benchmark-file"), iVar2 == 0)) {
      FUN_0040e1c0(acStack_20,optarg);
                    /* try { // try from 0040e3a0 to 0040e3a3 has its CatchHandler @ 0040e6c8 */
      FUN_0040b5a8(&DAT_0046cce0,acStack_20);
      goto LAB_0040e44c;
    }
    iVar2 = strcmp("","validate");
    if (iVar2 == 0) {
      DAT_0046ccf8 = 1;
      goto LAB_0040e284;
    }
    iVar2 = strcmp("","frame-end");
    if (iVar2 == 0) {
      FUN_0040e1c0(acStack_20,optarg);
      iVar1 = std::__cxx11::string::compare(acStack_20);
      if (iVar1 == 0) {
        DAT_0046ccfc = 2;
      }
      else {
        iVar1 = std::__cxx11::string::compare(acStack_20);
        if (iVar1 == 0) {
          DAT_0046ccfc = 3;
        }
        else {
          iVar1 = std::__cxx11::string::compare(acStack_20);
          if (iVar1 == 0) {
            DAT_0046ccfc = 4;
          }
          else {
            iVar1 = std::__cxx11::string::compare(acStack_20);
            DAT_0046ccfc = (uint)(iVar1 == 0);
          }
        }
      }
    }
    else {
      iVar2 = strcmp("","off-screen");
      if (iVar2 == 0) {
        DAT_0046cd00 = 1;
        goto LAB_0040e284;
      }
      iVar2 = strcmp("","resolution");
      if (iVar2 == 0) {
        DAT_0046cd01 = 1;
        goto LAB_0040e284;
      }
      iVar2 = strcmp("","visual-config");
      if (iVar2 == 0) {
        FUN_0040e1c0(acStack_20,optarg);
                    /* try { // try from 0040e4e4 to 0040e4e7 has its CatchHandler @ 0040e6cc */
        FUN_0040d028(&local_40,acStack_20);
        DAT_0046cd14 = local_30;
        DAT_0046cd04 = local_40;
        DAT_0046cd0c = lStack_38;
        DAT_0046cd1c = local_28;
        goto LAB_0040e44c;
      }
      iVar2 = strcmp("","reuse-context");
      if (iVar2 == 0) {
        DAT_0046cd20 = 1;
        goto LAB_0040e284;
      }
      if ((iVar1 != 0x73) && (iVar2 = strcmp("","size"), iVar2 != 0)) {
        iVar2 = strcmp("","fullscreen");
        if (iVar2 == 0) {
          DAT_0046c990 = 0xffffffffffffffff;
        }
        else if ((iVar1 == 0x6c) || (iVar2 = strcmp("","list-scenes"), iVar2 == 0)) {
          DAT_0046cd21 = 1;
        }
        else {
          iVar2 = strcmp("","show-all-options");
          if (iVar2 == 0) {
            DAT_0046cd22 = 1;
          }
          else {
            iVar2 = strcmp("","run-forever");
            if (iVar2 == 0) {
              DAT_0046cd23 = 1;
            }
            else if ((iVar1 == 100) || (iVar2 = strcmp("","debug"), iVar2 == 0)) {
              DAT_0046cd24 = 1;
            }
            else if ((iVar1 == 0x68) || (iVar1 = strcmp("","help"), iVar1 == 0)) {
              DAT_0046cd25 = 1;
            }
          }
        }
        goto LAB_0040e284;
      }
      FUN_0040e1c0(acStack_20,optarg);
      local_40 = 0;
      lStack_38 = 0;
      local_30 = 0;
                    /* try { // try from 0040e578 to 0040e59f has its CatchHandler @ 0040e5b0 */
      FUN_004445a4(acStack_20,0x78,&local_40,0);
      uVar3 = FUN_0040d308(local_40);
      DAT_0046c990 = CONCAT44(DAT_0046c990._4_4_,uVar3);
      if (0x3f < (ulong)(lStack_38 - local_40)) {
        uVar3 = FUN_0040d308(local_40 + 0x20);
      }
      DAT_0046c990 = CONCAT44(uVar3,(undefined4)DAT_0046c990);
      FUN_0040b33c(&local_40);
    }
  }
LAB_0040e44c:
  std::__cxx11::string::_M_dispose();
  goto LAB_0040e284;
}

