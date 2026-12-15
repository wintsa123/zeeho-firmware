// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_004ae3e0
// address: 0x4ae3e0
// body: available
// range: 0x4ae3e0-0x4ae5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ae520 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4ae55c to 0x4ab9e8 FUN_004ab9e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ae3e0(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *__ptr;
  
  FUN_004161dc(2,"nl80211: Add own interface ifindex %d (ifidx_reason %d)",param_2,param_3);
  iVar3 = FUN_004aaab8(param_1,param_2,param_3);
  if (iVar3 != 0) {
    pcVar8 = "nl80211: ifindex %d already in the list";
    uVar6 = 2;
LAB_004ae50c:
    FUN_004161dc(uVar6,pcVar8,param_2);
    return;
  }
  lVar4 = 0;
  puVar11 = *(undefined8 **)(param_1 + 0x470);
  do {
    if (*(int *)(param_1 + 0x480) <= (int)lVar4) {
      __ptr = *(undefined8 **)(param_1 + 0x478);
      puVar1 = (undefined8 *)(param_1 + 0x3f0);
      puVar2 = (undefined8 *)(param_1 + 0x430);
      uVar7 = (ulong)(*(int *)(param_1 + 0x480) + 1);
      if (puVar11 == puVar1) {
        puVar11 = (undefined8 *)0x0;
      }
      if (__ptr == puVar2) {
        __ptr = (undefined8 *)0x0;
      }
      if (uVar7 >> 0x3e == 0) {
        pvVar5 = realloc(puVar11,uVar7 << 2);
      }
      else {
        pvVar5 = (void *)0x0;
      }
      *(void **)(param_1 + 0x470) = pvVar5;
      uVar7 = (ulong)(*(int *)(param_1 + 0x480) + 1);
      if (uVar7 >> 0x3e == 0) {
        pvVar5 = realloc(__ptr,uVar7 << 2);
      }
      else {
        pvVar5 = (void *)0x0;
      }
      *(void **)(param_1 + 0x478) = pvVar5;
      if (*(long *)(param_1 + 0x470) == 0) {
        puVar9 = puVar11;
        if (puVar11 == (undefined8 *)0x0) {
          puVar9 = puVar1;
        }
        *(undefined8 **)(param_1 + 0x470) = puVar9;
      }
      if (pvVar5 == (void *)0x0) {
        puVar9 = __ptr;
        if (__ptr == (undefined8 *)0x0) {
          puVar9 = puVar2;
        }
        *(undefined8 **)(param_1 + 0x478) = puVar9;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x470);
      if ((puVar9 == (undefined8 *)0x0) || (*(long *)(param_1 + 0x478) == 0)) {
        FUN_004161dc(5,"Failed to reallocate memory for interfaces");
        pcVar8 = "Ignoring EAPOL on interface %d";
        uVar6 = 5;
        goto LAB_004ae50c;
      }
      if (puVar11 == (undefined8 *)0x0) {
        uVar6 = *(undefined8 *)(param_1 + 0x3f8);
        *puVar9 = *puVar1;
        puVar9[1] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x408);
        puVar9[2] = *(undefined8 *)(param_1 + 0x400);
        puVar9[3] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x418);
        puVar9[4] = *(undefined8 *)(param_1 + 0x410);
        puVar9[5] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x428);
        puVar9[6] = *(undefined8 *)(param_1 + 0x420);
        puVar9[7] = uVar6;
      }
      if (__ptr == (undefined8 *)0x0) {
        puVar11 = *(undefined8 **)(param_1 + 0x478);
        uVar6 = *(undefined8 *)(param_1 + 0x438);
        *puVar11 = *puVar2;
        puVar11[1] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x448);
        puVar11[2] = *(undefined8 *)(param_1 + 0x440);
        puVar11[3] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x458);
        puVar11[4] = *(undefined8 *)(param_1 + 0x450);
        puVar11[5] = uVar6;
        uVar6 = *(undefined8 *)(param_1 + 0x468);
        puVar11[6] = *(undefined8 *)(param_1 + 0x460);
        puVar11[7] = uVar6;
      }
      *(undefined4 *)(*(long *)(param_1 + 0x470) + (long)*(int *)(param_1 + 0x480) * 4) = param_2;
      *(undefined4 *)(*(long *)(param_1 + 0x478) + (long)*(int *)(param_1 + 0x480) * 4) = param_3;
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) + 1;
      goto LAB_004ae544;
    }
    lVar10 = lVar4 * 4;
    lVar4 = lVar4 + 1;
  } while (*(int *)((long)puVar11 + lVar10) != 0);
  lVar4 = *(long *)(param_1 + 0x478);
  *(undefined4 *)((long)puVar11 + lVar10) = param_2;
  *(undefined4 *)(lVar4 + lVar10) = param_3;
LAB_004ae544:
  FUN_004ab9e8(param_1);
  return;
}

