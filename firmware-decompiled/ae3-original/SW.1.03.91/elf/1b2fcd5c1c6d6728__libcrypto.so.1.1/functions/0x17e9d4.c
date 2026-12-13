// 功能：功能未能确认；可见对 ERR_put_error、UTF8_getc 的调用。
// rea decompile_all
// name: FUN_0017e9d4
// address: 0x17e9d4
// body: available
// range: 0x17e9d4-0x17ebdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017e9d4(uint *param_1,uint param_2,uint param_3,uint param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint *str;
  uchar local_10 [8];
  ulong local_8;
  
  lVar1 = (long)(int)param_2;
  uVar2 = param_3 & 7;
  if (uVar2 == 2) {
    uVar8 = param_2 & 1;
    if ((param_2 & 1) != 0) {
      iVar6 = 0xa1;
      iVar5 = 0x81;
LAB_0017ea44:
      ERR_put_error(0xd,0x8e,iVar5,"crypto/asn1/a_strex.c",iVar6);
LAB_0017eb04:
      return 0xffffffff;
    }
  }
  else if (uVar2 == 4) {
    uVar8 = 0;
    if ((param_2 & 3) != 0) {
      iVar6 = 0x9b;
      iVar5 = 0x85;
      goto LAB_0017ea44;
    }
  }
  else {
    uVar8 = 0;
  }
  str = param_1;
  do {
    if (str == (uint *)((long)param_1 + lVar1)) {
      return uVar8;
    }
    uVar4 = (param_4 & 1) << 5;
    if (str != param_1) {
      uVar4 = 0;
    }
    switch(uVar2) {
    case 0:
      iVar5 = UTF8_getc((uchar *)str,param_2,&local_8);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      param_2 = param_2 - iVar5;
      str = (uint *)((long)str + (long)iVar5);
      break;
    case 1:
      local_8 = (ulong)(byte)*str;
      str = (uint *)((long)str + 1);
      break;
    case 2:
      uVar3 = (uint)(ushort)((ushort)*str >> 8) | ((ushort)*str & 0xff00ff) << 8;
      str = (uint *)((long)str + 2);
      goto LAB_0017eaa4;
    default:
      goto LAB_0017eb04;
    case 4:
      uVar3 = (*str & 0xff00ff00) >> 8 | (*str & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      str = str + 1;
LAB_0017eaa4:
      local_8 = (ulong)uVar3;
    }
    if ((str == (uint *)((long)param_1 + lVar1)) && ((param_4 & 1) != 0)) {
      uVar4 = 0x40;
    }
    if ((param_3 >> 3 & 1) == 0) {
      iVar5 = FUN_0017e818(local_8,uVar4 | param_4 & 0xffff,param_5,param_6,param_7);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      uVar8 = uVar8 + iVar5;
    }
    else {
      iVar5 = UTF8_putc(local_10,6,local_8);
      lVar7 = 0;
      while ((int)lVar7 < iVar5) {
        iVar6 = FUN_0017e818(local_10[lVar7],uVar4 | param_4 & 0xffff,param_5,param_6,param_7);
        lVar7 = lVar7 + 1;
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        uVar8 = uVar8 + iVar6;
      }
    }
  } while( true );
}

