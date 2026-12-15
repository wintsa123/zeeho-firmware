// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00413b00
// address: 0x413b00
// body: available
// range: 0x413b00-0x413cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413c68 to 0x401460 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00413b00(long param_1)

{
  byte bVar1;
  int iVar2;
  char *__format;
  
  puts("\nMAC Addresses");
  puts("---------------");
  FUN_004136cc(1,param_1 + 0x100);
  FUN_004136cc(2,param_1 + 0x108);
  FUN_004136cc(3,param_1 + 0x110);
  putchar(10);
  printf("Connector type               0x%02X (%c)\n",(uint)*(byte *)(param_1 + 0x118),
         *(byte *)(param_1 + 0x118));
  printf("PMD type                     0x%02X (%c)\n",(uint)*(byte *)(param_1 + 0x119),
         *(byte *)(param_1 + 0x119));
  printf("PHY type                     0x%02X\n",(uint)*(byte *)(param_1 + 0x11d));
  bVar1 = *(byte *)(param_1 + 0x11b);
  printf("Chip Id                      0x%02X ",(uint)bVar1);
  if (bVar1 == 0xb5) {
    __format = "Yukon Extreme";
    goto LAB_00413c3c;
  }
  if (bVar1 < 0xb6) {
    if (bVar1 == 0xb1) {
      __format = "Yukon-Lite";
      goto LAB_00413c3c;
    }
    if (0xb1 < bVar1) {
      if (bVar1 == 0xb3) {
        __format = "Yukon-2 XL";
      }
      else if (bVar1 < 0xb4) {
        __format = "Yukon-LP";
      }
      else {
        __format = "Yukon-2 EC Ultra";
      }
      goto LAB_00413c3c;
    }
    if (bVar1 == 10) {
      __format = "Genesis";
      goto LAB_00413c3c;
    }
    if (bVar1 == 0xb0) {
      __format = "Yukon";
      goto LAB_00413c3c;
    }
  }
  else {
    if (bVar1 == 0xb8) {
      __format = "Yukon-2 FE Plus";
      goto LAB_00413c3c;
    }
    if (bVar1 < 0xb9) {
      if (bVar1 == 0xb6) {
        __format = "Yukon-2 EC";
        goto LAB_00413c3c;
      }
      if (bVar1 == 0xb7) {
        __format = "Yukon-2 FE";
        goto LAB_00413c3c;
      }
    }
    else {
      if (bVar1 == 0xba) {
        __format = "Yukon Ultra 2";
        goto LAB_00413c3c;
      }
      if (bVar1 < 0xba) {
        __format = "Yukon Supreme";
        goto LAB_00413c3c;
      }
      if (bVar1 == 0xbc) {
        __format = "Yukon Optima";
        goto LAB_00413c3c;
      }
    }
  }
  __format = "(Unknown)";
LAB_00413c3c:
  printf(__format);
  printf(" (rev %d)\n",(uint)(*(byte *)(param_1 + 0x11a) >> 4));
  iVar2 = printf("Ram Buffer                   0x%02X\n",(uint)*(byte *)(param_1 + 0x11c));
  return iVar2;
}

