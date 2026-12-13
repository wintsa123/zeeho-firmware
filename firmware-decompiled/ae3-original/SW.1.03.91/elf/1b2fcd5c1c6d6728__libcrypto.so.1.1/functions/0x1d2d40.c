// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001d2d40
// address: 0x1d2d40
// body: available
// range: 0x1d2d40-0x1d2f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2d40(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong local_138 [7];
  uint local_100 [16];
  byte local_c0 [128];
  uint local_40 [16];
  
  FUN_001d4be4(local_138,param_3,&DAT_002abf30);
  FUN_001d4df4(local_138,local_138);
  uVar11 = 0x12;
  while( true ) {
    uVar2 = uVar11 - 1;
    iVar10 = 0;
    lVar13 = param_2;
    uVar12 = uVar2;
    do {
      uVar7 = 0;
      uVar8 = 0;
      uVar6 = uVar12;
      do {
        if (uVar6 < 0x1be) {
          uVar7 = uVar7 | (uint)((local_138[uVar6 >> 6] >> (uVar6 & 0x3f) & 1) << (uVar8 & 0x3f));
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        uVar6 = uVar6 + 0x12;
      } while (uVar1 != 5);
      uVar6 = ((int)uVar7 >> 4) - 1;
      uVar8 = (ulong)(uVar7 ^ uVar6) & 0xf;
      memset(local_c0,0,0xc0);
      uVar9 = uVar8 - 0x10;
      lVar5 = lVar13;
      do {
        uVar3 = uVar8 >> 0x38;
        uVar8 = uVar8 - 1;
        lVar4 = 0;
        do {
          local_c0[lVar4] =
               (char)((byte)(uVar8 >> 0x38) & ~(byte)uVar3) >> 7 & *(byte *)(lVar5 + lVar4) |
               local_c0[lVar4];
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0xc0);
        lVar5 = lVar5 + 0xc0;
      } while (uVar8 != uVar9);
      FUN_001d2308(local_c0,local_c0 + 0x40,uVar6);
      FUN_001d4570(local_100,&DAT_002abef0,local_40);
      lVar5 = 0;
      do {
        lVar4 = lVar5 + 4;
        *(uint *)((long)local_40 + lVar5) =
             (*(uint *)((long)local_40 + lVar5) ^ *(uint *)((long)local_100 + lVar5)) & uVar6 ^
             *(uint *)((long)local_40 + lVar5);
        lVar5 = lVar4;
      } while (lVar4 != 0x40);
      if (iVar10 == 0 && uVar11 == 0x12) {
        FUN_001d2670(param_1,local_c0);
      }
      else {
        FUN_001d233c(param_1,local_c0,iVar10 == 4 && uVar11 != 1);
      }
      iVar10 = iVar10 + 1;
      lVar13 = lVar13 + 0xc00;
      uVar12 = uVar12 + 0x5a;
    } while (iVar10 != 5);
    if (uVar2 == 0) break;
    FUN_001d29cc(param_1,param_1,0);
    uVar11 = uVar2;
  }
  OPENSSL_cleanse(local_c0,0xc0);
  OPENSSL_cleanse(local_138,0x38);
  return;
}

