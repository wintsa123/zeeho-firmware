// 功能：功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00442160
// address: 0x442160
// body: available
// range: 0x442160-0x442377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442160(undefined8 param_1,long param_2,uint param_3,void *param_4,long *param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  ulong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_5 == (long *)0x0 || param_4 == (void *)0x0) {
    return;
  }
  param_3 = param_3 & 0xff;
  if (param_3 == 0) {
    return;
  }
  pvVar7 = (void *)((long)param_4 + (ulong)param_3 * 6);
  FUN_004162a8(2,"P2PS: Probe Request service hash values",param_4,param_3 * 6);
  for (pvVar5 = param_4; pvVar5 != pvVar7; pvVar5 = (void *)((long)pvVar5 + 6)) {
    iVar2 = memcmp(pvVar5,(void *)(param_2 + 0x4a0),6);
    if (iVar2 == 0) {
      puVar6 = *(undefined8 **)(param_2 + 0x490);
      goto LAB_004422c4;
    }
  }
  bVar1 = false;
LAB_004421e0:
  lVar3 = FUN_00416fcc(0x371);
  if (lVar3 != 0) {
    local_8 = FUN_004411b4();
    local_18 = 0;
    FUN_00440eb8(lVar3,0x19);
    puVar4 = (undefined1 *)FUN_00417188(lVar3,2);
    *puVar4 = (char)local_18;
    puVar4[1] = (char)(local_18 >> 8);
    FUN_00441214(lVar3,local_8);
    local_10 = FUN_00417188(lVar3,0);
    if (bVar1) {
      FUN_00441244(lVar3,param_2,0,0,"org.wi-fi.wfds",&local_8,&local_10,&local_18,puVar4);
    }
    do {
      if (600 < local_18) break;
      pvVar5 = param_4;
      while ((pvVar5 != pvVar7 &&
             ((iVar2 = memcmp(pvVar5,param_5 + 3,6), iVar2 != 0 ||
              (iVar2 = FUN_00441244(lVar3,param_2,(int)param_5[2],
                                    *(undefined2 *)((long)param_5 + 0x14),(long)param_5 + 0x22,
                                    &local_8,&local_10,&local_18,puVar4), iVar2 == 0))))) {
        pvVar5 = (void *)((long)pvVar5 + 6);
      }
      param_5 = (long *)*param_5;
    } while (param_5 != (long *)0x0);
    if (local_18 != 0) {
      FUN_00440fc8(param_1,*(undefined8 *)(lVar3 + 0x10),*(undefined8 *)(lVar3 + 8));
    }
    FUN_0041711c(lVar3);
  }
  return;
LAB_004422c4:
  if (puVar6 == (undefined8 *)0x0) goto code_r0x004422c8;
  iVar2 = strncmp((char *)((long)puVar6 + 0x22),"org.wi-fi.wfds",0xe);
  if (iVar2 == 0) {
    bVar1 = true;
    goto LAB_004421e0;
  }
  puVar6 = (undefined8 *)*puVar6;
  goto LAB_004422c4;
code_r0x004422c8:
  bVar1 = false;
  goto LAB_004421e0;
}

