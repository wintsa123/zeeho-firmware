// 功能：功能未能确认；可见对 xtables_ip6addr_to_numeric、xtables_ip6mask_to_cidr 的调用。
// rea decompile_all
// name: FUN_00101504
// address: 0x101504
// body: available
// range: 0x101504-0x101863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54d6f9949d1342ee1dd2fbbaea318f27bf577d90adb7cf379ad951d1663b1691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101850 to 0x100c10 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101504(undefined8 param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((*(ushort *)(param_2 + 0x88) & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 1) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-next-hdr %u",pcVar1,(uint)*(byte *)(param_2 + 0x20));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 1 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 2) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-hdr-len-eq %u",pcVar1,(uint)*(byte *)(param_2 + 0x21));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 2 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 4) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-hdr-len-gt %u",pcVar1,(uint)*(byte *)(param_2 + 0x21));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 3 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 8) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-hdr-len-lt %u",pcVar1,(uint)*(byte *)(param_2 + 0x21));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 4 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x10) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-segs-left-eq %u",pcVar1,(uint)*(byte *)(param_2 + 0x22));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 5 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x20) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-segs-left-gt %u",pcVar1,(uint)*(byte *)(param_2 + 0x22));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 6 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x40) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-segs-left-lt %u",pcVar1,(uint)*(byte *)(param_2 + 0x22));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 7 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x80) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-last-entry-eq %u",pcVar1,(uint)*(byte *)(param_2 + 0x23));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 8 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x100) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-last-entry-gt %u",pcVar1,(uint)*(byte *)(param_2 + 0x23));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 9 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x200) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-last-entry-lt %u",pcVar1,(uint)*(byte *)(param_2 + 0x23));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 10 & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x400) == 0) {
      pcVar1 = "";
    }
    printf("%s --srh-tag %u",pcVar1,(uint)*(ushort *)(param_2 + 0x24));
  }
  if ((*(ushort *)(param_2 + 0x88) >> 0xb & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x800) == 0) {
      pcVar1 = "";
    }
    pcVar3 = (char *)xtables_ip6addr_to_numeric(param_2 + 0x28);
    uVar2 = xtables_ip6mask_to_cidr(param_2 + 0x58);
    printf("%s --srh-psid %s/%u",pcVar1,pcVar3,uVar2);
  }
  if ((*(ushort *)(param_2 + 0x88) >> 0xc & 1) != 0) {
    pcVar1 = " !";
    if ((*(ushort *)(param_2 + 0x8a) & 0x1000) == 0) {
      pcVar1 = "";
    }
    pcVar3 = (char *)xtables_ip6addr_to_numeric(param_2 + 0x38);
    uVar2 = xtables_ip6mask_to_cidr(param_2 + 0x68);
    printf("%s --srh-nsid %s/%u",pcVar1,pcVar3,uVar2);
  }
  if ((*(ushort *)(param_2 + 0x88) >> 0xd & 1) == 0) {
    return (uint)*(ushort *)(param_2 + 0x88);
  }
  pcVar1 = " !";
  if ((*(ushort *)(param_2 + 0x8a) & 0x2000) == 0) {
    pcVar1 = "";
  }
  pcVar3 = (char *)xtables_ip6addr_to_numeric(param_2 + 0x48);
  uVar2 = xtables_ip6mask_to_cidr(param_2 + 0x78);
  uVar2 = printf("%s --srh-lsid %s/%u",pcVar1,pcVar3,uVar2);
  return uVar2;
}

