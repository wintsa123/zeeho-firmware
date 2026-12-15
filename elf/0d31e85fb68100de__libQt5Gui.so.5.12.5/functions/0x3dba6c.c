// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_003dba6c
// address: 0x3dba6c
// body: available
// range: 0x3dba6c-0x3dbdef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3dbaa0 to 0x3da9b4 FUN_003da9b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003dba6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,byte *param_5,
            uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = (uint)param_5[1] * 0x10000 + (uint)*param_5 * 0x1000000 +
          (uint)CONCAT11(param_5[2],param_5[3]);
  if (uVar4 != param_4) {
    pcVar5 = "length does not match profile";
    goto LAB_003dbaa0;
  }
  if ((3 < param_5[8]) && ((uVar4 & 3) != 0)) {
    pcVar5 = "invalid length";
    goto LAB_003dbaa0;
  }
  uVar1 = (uint)param_5[0x81] * 0x10000 + (uint)param_5[0x80] * 0x1000000 +
          (uint)CONCAT11(param_5[0x82],param_5[0x83]);
  if ((0x1555554a < uVar1) || (uVar4 < uVar1 * 0xc + 0x84)) {
    pcVar5 = "tag count too large";
    uVar4 = uVar1;
    goto LAB_003dbaa0;
  }
  uVar4 = (uint)param_5[0x41] * 0x10000 + (uint)param_5[0x40] * 0x1000000 +
          (uint)CONCAT11(param_5[0x42],param_5[0x43]);
  if (0xfffe < uVar4) {
    pcVar5 = "invalid rendering intent";
    goto LAB_003dbaa0;
  }
  if (3 < uVar4) {
    FUN_003da9b4(param_1,0,param_3,uVar4,"intent outside defined range");
  }
  uVar4 = (uint)param_5[0x25] * 0x10000 + (uint)param_5[0x24] * 0x1000000 +
          (uint)CONCAT11(param_5[0x26],param_5[0x27]);
  if (uVar4 != 0x61637370) {
    pcVar5 = "invalid signature";
    goto LAB_003dbaa0;
  }
  iVar2 = memcmp(param_5 + 0x44,&DAT_0045fcf4,0xc);
  if (iVar2 != 0) {
    FUN_003da9b4(param_1,0,param_3,0,"PCS illuminant is not D50");
  }
  uVar4 = (uint)param_5[0x11] * 0x10000 + (uint)param_5[0x10] * 0x1000000 +
          (uint)CONCAT11(param_5[0x12],param_5[0x13]);
  if (uVar4 == 0x47524159) {
    if ((param_6 >> 1 & 1) != 0) {
      pcVar5 = "Gray color space not permitted on RGB PNG";
      uVar4 = 0x47524159;
      goto LAB_003dbaa0;
    }
  }
  else {
    if (uVar4 != 0x52474220) {
      pcVar5 = "invalid ICC profile color space";
      goto LAB_003dbaa0;
    }
    if ((param_6 >> 1 & 1) == 0) {
      pcVar5 = "RGB color space not permitted on grayscale PNG";
      uVar4 = 0x52474220;
      goto LAB_003dbaa0;
    }
  }
  uVar4 = (uint)param_5[0xd] * 0x10000 + (uint)param_5[0xc] * 0x1000000 +
          (uint)CONCAT11(param_5[0xe],param_5[0xf]);
  if (uVar4 == 0x6e6d636c) {
    pcVar5 = "unexpected NamedColor ICC profile class";
    uVar4 = 0x6e6d636c;
LAB_003dbdc4:
    FUN_003da9b4(param_1,0,param_3,uVar4,pcVar5);
  }
  else if (uVar4 < 0x6e6d636d) {
    if (uVar4 == 0x6c696e6b) {
      pcVar5 = "unexpected DeviceLink ICC profile class";
      uVar4 = 0x6c696e6b;
      goto LAB_003dbaa0;
    }
    if (uVar4 != 0x6d6e7472) {
      if (uVar4 == 0x61627374) {
        pcVar5 = "invalid embedded Abstract ICC profile";
        uVar4 = 0x61627374;
        goto LAB_003dbaa0;
      }
      goto LAB_003dbd04;
    }
  }
  else if (((uVar4 != 0x73636e72) && (uVar4 != 0x73706163)) && (uVar4 != 0x70727472)) {
LAB_003dbd04:
    pcVar5 = "unrecognized ICC profile class";
    goto LAB_003dbdc4;
  }
  uVar4 = (uint)param_5[0x15] * 0x10000 + (uint)param_5[0x14] * 0x1000000 +
          (uint)CONCAT11(param_5[0x16],param_5[0x17]);
  if ((uVar4 == 0x4c616220) || (uVar4 == 0x58595a20)) {
    return 1;
  }
  pcVar5 = "unexpected ICC PCS encoding";
LAB_003dbaa0:
  uVar3 = FUN_003da9b4(param_1,param_2,param_3,uVar4,pcVar5);
  return uVar3;
}

