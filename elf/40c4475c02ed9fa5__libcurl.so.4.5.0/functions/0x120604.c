// 功能：功能未能确认；可见对 curl_slist_free_all、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_00120604
// address: 0x120604
// body: available
// range: 0x120604-0x12096f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00120604(long *param_1,ulong param_2,ulong *param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  char *pcVar5;
  long lVar6;
  code *pcVar7;
  size_t sVar8;
  undefined8 local_18;
  undefined1 local_10;
  undefined8 local_f;
  undefined2 local_7;
  
  lVar6 = *param_1;
  local_18 = 0;
  if (*(int *)(lVar6 + 0x1590) == 1) {
    *(undefined4 *)(lVar6 + 0x1590) = 2;
    lVar3 = FUN_00110774();
    *(long *)(lVar6 + 0x1588) = lVar3;
    if (lVar3 == 0) {
      FUN_00113d60(lVar6,"Unable to allocate trailing headers buffer !");
      return 0x1b;
    }
    *(undefined8 *)(lVar6 + 0x1580) = 0;
    FUN_00128824(lVar6,1);
    iVar2 = (**(code **)(lVar6 + 0xf18))(&local_18,*(undefined8 *)(lVar6 + 0xf10));
    FUN_00128824(lVar6,0);
    if (iVar2 != 0) {
      iVar2 = 0x2a;
      FUN_00113d60(lVar6,"operation aborted by trailing headers callback");
      *param_3 = 0;
LAB_0012076c:
      FUN_0011078c(lVar6 + 0x1588);
      curl_slist_free_all(local_18);
      return iVar2;
    }
    iVar2 = FUN_00110ee0(local_18,*(undefined8 *)(lVar6 + 0x1588),lVar6);
    if (iVar2 != 0) goto LAB_0012076c;
    curl_slist_free_all(local_18);
  }
  if (((*(byte *)(lVar6 + 0x660) >> 6 & 1) == 0) || (*(int *)(lVar6 + 0x1590) != 0)) {
    if (*(int *)(lVar6 + 0x1590) != 2) goto LAB_001206f4;
    pcVar7 = FUN_001204dc;
    lVar3 = lVar6;
  }
  else {
    param_2 = param_2 - 0xc;
    *(long *)(lVar6 + 0x1e0) = *(long *)(lVar6 + 0x1e0) + 10;
LAB_001206f4:
    pcVar7 = *(code **)(lVar6 + 0x1518);
    lVar3 = *(long *)(lVar6 + 0x1520);
  }
  FUN_00128824(lVar6,1);
  uVar4 = (*pcVar7)(*(undefined8 *)(lVar6 + 0x1e0),1,param_2,lVar3);
  FUN_00128824(lVar6,0);
  if (uVar4 == 0x10000000) {
    FUN_00113d60(lVar6,"operation aborted by callback");
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar4 == 0x10000001) {
    if ((*(uint *)(param_1[0x78] + 0x84) >> 4 & 1) == 0) {
      *(uint *)(lVar6 + 0x1c0) = *(uint *)(lVar6 + 0x1c0) | 0x20;
      if ((*(byte *)(lVar6 + 0x660) >> 6 & 1) != 0) {
        *(long *)(lVar6 + 0x1e0) = *(long *)(lVar6 + 0x1e0) + -10;
      }
      *param_3 = 0;
      return 0;
    }
    pcVar5 = "Read callback asked for PAUSE when not supported!";
LAB_001207c0:
    FUN_00113d60(lVar6,pcVar5);
    return 0x1a;
  }
  if (param_2 < uVar4) {
    pcVar5 = "read function returned funny value";
    *param_3 = 0;
    goto LAB_001207c0;
  }
  if ((*(ushort *)(lVar6 + 0x660) & 0x140) != 0x40) goto LAB_00120968;
  local_10 = 0;
  pcVar5 = "\r\n";
  if ((*(ushort *)(lVar6 + 0xf20) & 0x840) != 0) {
    pcVar5 = "\n";
  }
  local_f = 0;
  local_7 = 0;
  if (*(int *)(lVar6 + 0x1590) == 2) {
    iVar2 = 0;
LAB_001208cc:
    bVar1 = false;
  }
  else {
    iVar2 = curl_msnprintf(&local_10,0xb,"%zx%s",uVar4,pcVar5);
    sVar8 = (size_t)iVar2;
    uVar4 = uVar4 + sVar8;
    __dest = (void *)(*(long *)(lVar6 + 0x1e0) - sVar8);
    *(void **)(lVar6 + 0x1e0) = __dest;
    memcpy(__dest,&local_10,sVar8);
    if (((sVar8 == uVar4) && (*(long *)(lVar6 + 0xf18) != 0)) && (*(int *)(lVar6 + 0x1590) == 0)) {
      *(undefined4 *)(lVar6 + 0x1590) = 1;
      goto LAB_001208cc;
    }
    sVar8 = strlen(pcVar5);
    bVar1 = true;
    memcpy((void *)(*(long *)(lVar6 + 0x1e0) + uVar4),pcVar5,sVar8);
  }
  if ((*(int *)(lVar6 + 0x1590) == 2) &&
     (*(long *)(*(long *)(lVar6 + 0x1588) + 0x10) == *(long *)(lVar6 + 0x1580))) {
    FUN_0011078c(lVar6 + 0x1588);
    *(undefined8 *)(lVar6 + 0xf10) = 0;
    *(undefined8 *)(lVar6 + 0xf18) = 0;
    *(undefined4 *)(lVar6 + 0x1590) = 3;
LAB_00120930:
    *(byte *)(lVar6 + 0x660) = *(byte *)(lVar6 + 0x660) | 4;
  }
  else if ((uVar4 == (long)iVar2) && (*(int *)(lVar6 + 0x1590) != 1)) goto LAB_00120930;
  if (bVar1) {
    sVar8 = strlen(pcVar5);
    uVar4 = uVar4 + sVar8;
  }
LAB_00120968:
  *param_3 = uVar4;
  return 0;
}

