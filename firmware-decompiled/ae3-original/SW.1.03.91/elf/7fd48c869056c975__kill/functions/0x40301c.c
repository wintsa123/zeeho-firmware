// 功能：功能未能确认；可见对 __ctype_b_loc、error 的调用。
// rea decompile_all
// name: FUN_0040301c
// address: 0x40301c
// body: available
// range: 0x40301c-0x40322f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b5c97a4e32e8d363b30974a3e7385a102e277af8fab3a8b91c458dc2fb5e888
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040301c(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  int *piVar4;
  int iVar5;
  byte *unaff_x19;
  byte *pbVar6;
  undefined8 unaff_x21;
  ushort *unaff_x24;
  char *unaff_x26;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if (param_1 == (byte *)0x0) goto LAB_004031b8;
  if (*param_1 == 0) goto LAB_004031b8;
  ppuVar3 = __ctype_b_loc();
  unaff_x24 = *ppuVar3;
  unaff_x19 = param_1;
  while (bVar1 = *unaff_x19, (unaff_x24[bVar1] >> 0xd & 1) != 0) {
    unaff_x19 = unaff_x19 + 1;
  }
  if (bVar1 == 0x2d) {
    unaff_x19 = unaff_x19 + 1;
  }
  else if (bVar1 == 0x2b) {
    unaff_x19 = unaff_x19 + 1;
  }
  unaff_x26 = 
  " TERM. Use -l or -L to list available signals.\nParticularly useful signals include HUP, INT, KILL, STOP, CONT, and 0.\nAlternate signals may be specified in three ways: -SIGKILL -KILL -9\n"
  ;
  uVar8 = 0xa000000000000000;
  pbVar6 = unaff_x19;
  while ((unaff_x24[*pbVar6] >> 0xb & 1) != 0) {
    pbVar6 = pbVar6 + 1;
    uVar8 = FUN_004049b0(uVar8,0);
  }
  unaff_x21 = 0;
  while (uVar2 = (uint)*unaff_x19, (unaff_x24[*unaff_x19] >> 0xb & 1) != 0) {
    uVar7 = FUN_00405190(uVar2 - 0x30);
    unaff_x19 = unaff_x19 + 1;
    uVar7 = FUN_004049b0(uVar7,uVar8);
    auVar9 = FUN_004033b8(unaff_x21,uVar7);
    unaff_x21 = auVar9._0_8_;
    uVar8 = FUN_00403fe0(uVar8,0,&DAT_00406480,auVar9._8_8_);
  }
  if (uVar2 != 0) {
    if ((uVar2 & 0xfffffffd) == 0x2c) goto LAB_00403198;
    iVar5 = 0x16;
    while( true ) {
      error(1,iVar5,"%s: \'%s\'",param_2,param_1);
LAB_00403198:
      unaff_x26 = unaff_x26 + 0x470;
      uVar8 = *(undefined8 *)unaff_x26;
      while( true ) {
        unaff_x19 = unaff_x19 + 1;
        bVar1 = *unaff_x19;
        if ((unaff_x24[bVar1] >> 0xb & 1) == 0) break;
        uVar7 = FUN_00405190(bVar1 - 0x30);
        uVar7 = FUN_004049b0(uVar7,uVar8);
        auVar9 = FUN_004033b8(unaff_x21,uVar7);
        unaff_x21 = auVar9._0_8_;
        uVar8 = FUN_00403fe0(uVar8,0,&DAT_00406480,auVar9._8_8_);
      }
      if (bVar1 == 0) break;
LAB_004031b8:
      piVar4 = __errno_location();
      iVar5 = *piVar4;
    }
  }
  FUN_00405210(unaff_x21);
  return;
}

