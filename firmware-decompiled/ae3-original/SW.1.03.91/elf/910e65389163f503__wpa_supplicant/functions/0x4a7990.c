// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_004a7990
// address: 0x4a7990
// body: available
// range: 0x4a7990-0x4a7c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004a7990(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint *puVar9;
  
  pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0xc0);
  if ((pcVar6 == (code *)0x0) ||
     (plVar5 = (long *)(*pcVar6)(*(undefined8 *)(param_1 + 0x160)), plVar5 == (long *)0x0)) {
    FUN_0041654c(param_1,2,"Failed to get scan results");
    return (long *)0x0;
  }
  if (plVar5[2] == 0) {
    FUN_0041af0c(plVar5 + 2);
  }
  FUN_004a7558(param_1,plVar5);
  for (uVar8 = 0; uVar8 < (ulong)plVar5[1]; uVar8 = uVar8 + 1) {
    uVar7 = *(undefined8 *)(*plVar5 + uVar8 * 8);
    FUN_004a7610(uVar7);
    FUN_004a7648(param_1,uVar7);
  }
  iVar4 = FUN_0044e1d0(param_1);
  if (iVar4 == 0) {
    pcVar6 = FUN_004a70a4;
  }
  else {
    FUN_0041654c(param_1,2,"WPS: Order scan results with WPS provisioning rules");
    pcVar6 = FUN_004a73e4;
  }
  if ((void *)*plVar5 != (void *)0x0) {
    qsort((void *)*plVar5,plVar5[1],8,pcVar6);
  }
  if ((*plVar5 != 0) && (plVar5[1] != 0)) {
    FUN_004161dc(0,"Sorted scan results");
    for (uVar8 = 0; uVar8 < (ulong)plVar5[1]; uVar8 = uVar8 + 1) {
      puVar9 = *(uint **)(*plVar5 + uVar8 * 8);
      uVar3 = *puVar9;
      if ((uVar3 >> 3 & 1) == 0) {
        FUN_004161dc(0,
                     "%02x:%02x:%02x:%02x:%02x:%02x freq=%d qual=%d noise=%d level=%d flags=0x%x age=%u est=%u"
                     ,(char)puVar9[1],*(undefined1 *)((long)puVar9 + 5),
                     *(undefined1 *)((long)puVar9 + 6),*(undefined1 *)((long)puVar9 + 7),
                     (char)puVar9[2],*(undefined1 *)((long)puVar9 + 9),puVar9[3],puVar9[5],puVar9[6]
                     ,puVar9[7],uVar3,puVar9[10],puVar9[0xb]);
      }
      else {
        puVar1 = &DAT_004ff991;
        if ((uVar3 & 2) == 0) {
          puVar1 = &DAT_005034e4;
        }
        puVar2 = &DAT_005034e4;
        if (0x18 < (int)puVar9[0xc]) {
          puVar2 = &DAT_004c7d8c;
        }
        FUN_004161dc(0,
                     "%02x:%02x:%02x:%02x:%02x:%02x freq=%d qual=%d noise=%d%s level=%d snr=%d%s flags=0x%x age=%u est=%u"
                     ,(char)puVar9[1],*(undefined1 *)((long)puVar9 + 5),
                     *(undefined1 *)((long)puVar9 + 6),*(undefined1 *)((long)puVar9 + 7),
                     (char)puVar9[2],*(undefined1 *)((long)puVar9 + 9),puVar9[3],puVar9[5],puVar9[6]
                     ,puVar1,puVar9[7],puVar9[0xc],puVar2,uVar3,puVar9[10],puVar9[0xb]);
      }
      if (*(long *)(puVar9 + 0x12) != 0) {
        FUN_004162a8(0,&DAT_00502bb2,puVar9 + 0x16);
      }
      if (*(long *)(puVar9 + 0x14) != 0) {
        FUN_004162a8(0,"Beacon IEs",(long)(puVar9 + 0x16) + *(long *)(puVar9 + 0x12));
      }
    }
  }
  if ((*(byte *)(param_1 + 0xeae) >> 6 & 1) != 0) {
    FUN_0041654c(param_1,2,"Do not update BSS table based on pending post-FLUSH scan results");
    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xbf;
    return plVar5;
  }
  FUN_0041322c(param_1);
  for (uVar8 = 0; uVar8 < (ulong)plVar5[1]; uVar8 = uVar8 + 1) {
    FUN_00413b48(param_1,*(undefined8 *)(*plVar5 + uVar8 * 8),plVar5 + 2);
  }
  FUN_00413268(param_1,param_2,param_3);
  return plVar5;
}

