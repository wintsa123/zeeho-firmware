// 功能：功能未能确认；可见对 getopt、isatty 的调用。
// rea decompile_all
// name: FUN_004103e0
// address: 0x4103e0
// body: available
// range: 0x4103e0-0x4107af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41072c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004103e0(int param_1,char **param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char **ppcVar6;
  char **ppcVar7;
  int iVar8;
  
  ppcVar6 = (char **)&DAT_004be068;
  iVar8 = 0;
  do {
    iVar2 = getopt(param_1,param_2,"gfu::n::p:r::m::c::k::a::B:tTiIS:D:P:X:K:A:L:W:CyYzZQ:");
    if (iVar2 < 0) {
      if (iVar8 == 0) {
        DAT_004be068._4_4_ = 1;
        DAT_004be088 = 0x100000001;
        _DAT_004be090 = 0x100000001;
        _DAT_004be0a0 = 0x100000001;
      }
      ppcVar6 = param_2 + optind;
      if (param_2[optind] != (char *)0x0) {
        do {
          ppcVar7 = ppcVar6 + 1;
          FUN_0040f784(*ppcVar6);
          ppcVar6 = ppcVar7;
        } while (*ppcVar7 != (char *)0x0);
        return 0;
      }
      iVar3 = isatty(0);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      FUN_0040efb4();
    }
    DAT_004be170 = DAT_004be170 | iVar2 == 0x49;
    iVar8 = iVar8 + 1;
    DAT_004be068._0_4_ = (uint)DAT_004be068 | iVar2 == 0x69;
    DAT_004be068._4_4_ = DAT_004be068._4_4_ | iVar2 == 0x67;
    DAT_004be070._0_4_ = (uint)DAT_004be070 | iVar2 == 0x66;
    if (iVar2 == 0x75) {
      uVar4 = FUN_0040dc24(&DAT_004be0c0);
      _DAT_004be090 = CONCAT44(_DAT_004be094,uVar4);
    }
    else if (iVar2 == 0x6e) {
      DAT_004be09c = FUN_0040dc24(&DAT_004be0d8);
    }
    else if (iVar2 == 0x70) {
      _DAT_004be084 = 1;
      if (optarg != 0) {
        _DAT_004be0a8 = FUN_0040dc3c();
        _DAT_004be080 = ~_DAT_004be0a8 >> 0x1f;
      }
    }
    else if (iVar2 == 0x72) {
      uVar4 = FUN_0040dc24(&DAT_004be0b8);
      DAT_004be088 = CONCAT44(uVar4,(undefined4)DAT_004be088);
    }
    else if (iVar2 == 0x6d) {
      uVar4 = FUN_0040dc30(&DAT_004be0c8);
      _DAT_004be090 = CONCAT44(uVar4,DAT_004be090);
    }
    else if (iVar2 == 99) {
      uVar4 = FUN_0040dc30(&DAT_004be0e8);
      *(undefined4 *)((long)ppcVar6 + 0x3c) = uVar4;
    }
    else if (iVar2 == 0x6b) {
      uVar4 = FUN_0040dc24(&DAT_004be0e0);
      *(undefined4 *)(ppcVar6 + 7) = uVar4;
    }
    else if (iVar2 == 0x61) {
      uVar4 = FUN_0040dc30(&DAT_004be0b0);
      *(undefined4 *)(ppcVar6 + 4) = uVar4;
    }
    else if (iVar2 == 0x42) {
      uVar4 = FUN_0040dbec(&DAT_004be168,1,0xff);
      *(undefined4 *)((long)ppcVar6 + 0xbc) = uVar4;
    }
    uVar5 = (uint)(iVar2 == 0x74) | *(uint *)(ppcVar6 + 2);
    uVar1 = (uint)(iVar2 == 0x54) | *(uint *)((long)ppcVar6 + 0xc);
    *(uint *)((long)ppcVar6 + 0xc) = uVar1;
    *(uint *)(ppcVar6 + 2) = uVar5;
    *(uint *)(ppcVar6 + 1) = uVar5 | uVar1 | *(uint *)(ppcVar6 + 1);
    if (iVar2 == 0x53) {
      uVar4 = FUN_0040dbec(&DAT_004be138,0,0xff);
      *(undefined4 *)((long)ppcVar6 + 0x94) = uVar4;
    }
    else if (iVar2 == 0x44) {
      uVar4 = FUN_0040dc30(&DAT_004be150);
      *(undefined4 *)(ppcVar6 + 0x14) = uVar4;
    }
    else if (iVar2 == 0x50) {
      uVar4 = FUN_0040dc30(&DAT_004be148);
      *(undefined4 *)((long)ppcVar6 + 0x9c) = uVar4;
    }
    else if (iVar2 == 0x58) {
      *(undefined4 *)((long)ppcVar6 + 0x8c) = 1;
      if (optarg != 0) {
        uVar5 = FUN_0040dc3c();
        *(uint *)(ppcVar6 + 0x18) = uVar5;
        *(uint *)(ppcVar6 + 0x11) = ~uVar5 >> 0x1f;
      }
    }
    else if (iVar2 == 0x4b) {
      uVar4 = FUN_0040dc24(&DAT_004be148);
      *(undefined4 *)(ppcVar6 + 0x12) = uVar4;
    }
    else if (iVar2 == 0x41) {
      uVar4 = FUN_0040dc24(&DAT_004be140);
      *(undefined4 *)(ppcVar6 + 0x13) = uVar4;
    }
    else if (iVar2 == 0x4c) {
      uVar4 = FUN_0040dc24(&DAT_004be160);
      *(undefined4 *)(ppcVar6 + 0x15) = uVar4;
    }
    else if (iVar2 == 0x57) {
      uVar4 = FUN_0040dc24(&DAT_004be158);
      *(undefined4 *)((long)ppcVar6 + 0xa4) = uVar4;
    }
    *(uint *)(ppcVar6 + 0x17) = *(uint *)(ppcVar6 + 0x17) | (uint)(iVar2 == 0x43);
    *(uint *)(ppcVar6 + 0x16) = *(uint *)(ppcVar6 + 0x16) | (uint)(iVar2 == 0x79);
    *(uint *)((long)ppcVar6 + 0xb4) = *(uint *)((long)ppcVar6 + 0xb4) | (uint)(iVar2 == 0x59);
    *(uint *)((long)ppcVar6 + 0x14) = *(uint *)((long)ppcVar6 + 0x14) | (uint)(iVar2 == 0x7a);
    *(uint *)((long)ppcVar6 + 0xac) = *(uint *)((long)ppcVar6 + 0xac) | (uint)(iVar2 == 0x5a);
    if (iVar2 == 0x51) {
      uVar4 = FUN_0040dc30(&DAT_004be0d0);
      *(undefined4 *)(ppcVar6 + 6) = uVar4;
    }
  } while( true );
}

