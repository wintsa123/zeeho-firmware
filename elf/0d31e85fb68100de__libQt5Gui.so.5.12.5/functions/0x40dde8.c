// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0040dde8
// address: 0x40dde8
// body: available
// range: 0x40dde8-0x40e067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40dfe4 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040dde8(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  char cVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *local_1f0;
  undefined4 local_1e8;
  undefined1 auStack_1e0 [144];
  long local_150;
  code *local_148;
  int local_12c;
  uint local_124;
  byte local_114;
  byte local_113;
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 auStack_100 [256];
  
  FUN_00404f44(auStack_1e0,1,param_4,param_5);
  local_148 = FUN_0040ca60;
  uVar15 = 0;
  uVar16 = 0;
  do {
    if (*(uint *)(param_1 + 0x3b0) <= (uint)uVar15) {
      return;
    }
    puVar1 = (uint *)(*(long *)(param_1 + 0x3b8) + uVar15 * 0x10);
    for (; (uint)uVar16 < *puVar1; uVar16 = (ulong)((uint)uVar16 + 1)) {
      uVar8 = *(ushort *)(*(long *)(param_1 + 600) + uVar16 * 8);
      cVar9 = FUN_003fffe4(param_5,param_4,"start lookup %d",(ulong)uVar8);
      if (cVar9 != '\0') {
        local_124 = (uint)uVar8;
        lVar2 = *(long *)(param_1 + 600) + uVar16 * 8;
        iVar3 = *(int *)(lVar2 + 4);
        local_114 = *(byte *)(lVar2 + 2);
        local_113 = local_114 >> 1 & 1;
        local_114 = local_114 & 1;
        local_12c = iVar3;
        puVar11 = (undefined1 *)FUN_00400cf8(*param_2,local_124);
        lVar2 = local_150;
        lVar13 = param_2[1];
        if ((*(int *)(local_150 + 0xb0) != 0) && (iVar3 != 0)) {
          uVar10 = FUN_00400288();
          FUN_004005f4(auStack_1e0,uVar10);
          local_110 = 0x1000000000;
          uVar14 = 0;
          local_1e8 = 0;
          uVar4 = *puVar11;
          uVar5 = puVar11[1];
          uVar6 = puVar11[4];
          uVar7 = puVar11[5];
          local_1f0 = &local_110;
          local_108 = auStack_100;
          while( true ) {
            if (CONCAT11(uVar6,uVar7) <= uVar14) break;
            uVar12 = FUN_004043e4(puVar11,uVar14);
            FUN_0040db8c(uVar12,&local_1f0,CONCAT11(uVar4,uVar5));
            uVar14 = uVar14 + 1;
          }
          *(undefined4 *)(lVar2 + 0xac) = 0;
          cVar9 = FUN_003fdb94(auStack_1e0,lVar13 + (ulong)uVar8 * 0x18,&local_110);
          if ((cVar9 != '\0') && (*(long *)(lVar2 + 0xc0) != *(long *)(lVar2 + 200))) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("!buffer->has_separate_output ()","src/hb-ot-layout.cc",0x4a9,
                          "void apply_string(OT::hb_apply_context_t*, const typename Proxy::Lookup&, const hb_ot_layout_lookup_accelerator_t&) [with Proxy = GPOSProxy; typename Proxy::Lookup = OT::PosLookup]"
                         );
          }
          if (local_108 != auStack_100) {
            free(local_108);
          }
        }
        FUN_003fffe4(param_5,param_4,"end lookup %d",uVar8);
      }
    }
    if (*(long *)(puVar1 + 2) != 0) {
      FUN_003f4880(param_5);
      (**(code **)(puVar1 + 2))(param_3,param_4,param_5);
    }
    uVar15 = (ulong)((uint)uVar15 + 1);
  } while( true );
}

