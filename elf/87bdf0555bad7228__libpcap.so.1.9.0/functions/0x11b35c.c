// 功能：功能未能确认；可见对 fread、fileno 的调用。
// rea decompile_all
// name: pcap_fopen_offline_with_tstamp_precision
// address: 0x11b35c
// body: available
// range: 0x11b35c-0x11b4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
pcap_fopen_offline_with_tstamp_precision(FILE *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t param4;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 local_8;
  int local_4;
  
  param4 = fread(&local_8,1,4,param_1);
  if (param4 == 4) {
    puVar2 = (undefined8 *)FUN_0011ba68(local_8,param_1,param_2,param_3,&local_4);
    if (puVar2 != (undefined8 *)0x0) {
LAB_0011b464:
      puVar2[8] = param_1;
      *(undefined4 *)(puVar2 + 9) = 0;
      iVar1 = fileno(param_1);
      *(undefined4 *)((long)puVar2 + 0xbc) = 0;
      *(int *)(puVar2 + 0x18) = iVar1;
      *puVar2 = FUN_0011b248;
      puVar2[0x47] = FUN_0011b210;
      puVar2[0x4b] = 0;
      puVar2[0x49] = FUN_0011a71c;
      puVar2[0x4a] = FUN_0011b1ec;
      puVar2[0x4c] = &LAB_0011b19c;
      puVar2[0x4d] = FUN_0011b1c8;
      puVar2[0x4e] = FUN_0011b1a4;
      puVar2[0x4f] = &LAB_0010d580;
      *(undefined4 *)((long)puVar2 + 0x74) = 1;
      return puVar2;
    }
    if (local_4 == 0) {
      puVar2 = (undefined8 *)FUN_0011cc74(local_8,param_1,param_2,param_3,&local_4);
      if (puVar2 != (undefined8 *)0x0) goto LAB_0011b464;
      if (local_4 == 0) {
        strcpy(param_3,"unknown file format");
        return (undefined8 *)0x0;
      }
    }
  }
  else {
    iVar1 = ferror(param_1);
    if (iVar1 == 0) {
      snprintf(param_3,0x100,
               "truncated dump file; tried to read %lu file header bytes, only got %lu",4,param4);
    }
    else {
      piVar3 = __errno_location();
      FUN_0011b094(param_3,0x100,*piVar3,"error reading dump file");
    }
  }
  return (undefined8 *)0x0;
}

