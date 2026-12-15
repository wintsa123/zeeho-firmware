// 功能：功能未能确认；可见对 OPENSSL_sk_new、BIO_gets 的调用。
// rea decompile_all
// name: FUN_00183d58
// address: 0x183d58
// body: available
// range: 0x183d58-0x183e8f inclusive
// range: 0x183e9c-0x183ebb inclusive
// range: 0x183ee8-0x183efb inclusive
// range: 0x183f10-0x183faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00183d58(BIO *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte local_400 [1024];
  
  lVar4 = OPENSSL_sk_new(&LAB_001837a8);
  if (lVar4 != 0) {
    lVar7 = 0;
    do {
      iVar2 = BIO_gets(param_1,(char *)local_400,0x400);
      if (iVar2 < 1) {
        return lVar4;
      }
      if (lVar7 == 0) {
        iVar2 = 1;
      }
      else {
        iVar3 = FUN_001bf340(local_400[0],8);
        iVar2 = 3;
        if (iVar3 == 0) {
          iVar2 = 1;
        }
      }
      pbVar9 = local_400;
      uVar8 = 0;
      pbVar5 = local_400;
      while( true ) {
        pbVar9 = pbVar9 + 1;
        bVar1 = pbVar9[-1];
        if ((bVar1 < 0xe) && ((0x2401UL >> ((ulong)bVar1 & 0x3f) & 1) != 0)) break;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch(iVar2) {
        case 2:
          if (bVar1 == 0x3a) {
            pbVar9[-1] = 0;
            uVar8 = FUN_00183a28(pbVar5);
            iVar2 = 2;
            pbVar5 = pbVar9;
          }
          break;
        case 3:
          if (bVar1 == 0x3b) {
            pbVar9[-1] = 0;
            uVar6 = FUN_00183a28(pbVar5);
            lVar7 = FUN_00183acc(uVar8,uVar6);
            if (lVar7 == 0) goto LAB_00183fa8;
            iVar2 = OPENSSL_sk_push(lVar4,lVar7);
            if (iVar2 == 0) goto LAB_00183f40;
            iVar2 = 3;
            uVar8 = 0;
            pbVar5 = pbVar9;
          }
          else if (bVar1 == 0x28) {
            iVar2 = 6;
          }
          break;
        case 4:
          if (bVar1 == 0x3d) {
            pbVar9[-1] = 0;
            uVar8 = FUN_00183a28(pbVar5);
            iVar2 = 4;
            pbVar5 = pbVar9;
          }
        }
      }
      if (iVar2 == 2) {
        uVar6 = FUN_00183a28(pbVar5);
        lVar7 = FUN_00183acc(uVar8,uVar6);
        if (lVar7 == 0) {
LAB_00183fa8:
          lVar7 = 0;
LAB_00183f40:
          FUN_00183bdc(lVar7);
          OPENSSL_sk_pop_free(lVar4,FUN_00183bdc);
          return 0;
        }
        iVar2 = OPENSSL_sk_push(lVar4,lVar7);
        if (iVar2 == 0) goto LAB_00183f40;
      }
      else if (iVar2 == 4) {
        uVar6 = FUN_00183a28(pbVar5);
        FUN_00183c50(lVar7 + 0x10,uVar8,uVar6);
      }
    } while (pbVar9 + -1 != local_400);
  }
  return lVar4;
}

