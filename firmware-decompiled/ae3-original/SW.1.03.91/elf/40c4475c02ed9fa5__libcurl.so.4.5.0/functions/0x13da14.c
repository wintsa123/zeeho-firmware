// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_0013da14
// address: 0x13da14
// body: available
// range: 0x13da14-0x13df67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013da14(long param_1,long *param_2,undefined4 param_3,char *param_4,long param_5,
                undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  ulong __n;
  long lVar10;
  long *plVar11;
  long local_18;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  local_18 = 0;
  sVar4 = strlen(param_4);
  if (0x200 < sVar4 + 0x10) {
    uVar8 = 4;
LAB_0013daa0:
    FUN_00113d60(param_1,"Failed to encode DOH packet [%d]\n",uVar8);
    return 0x1b;
  }
  plVar11 = param_2 + 3;
  *(undefined8 *)((long)param_2 + 0xc) = 0x10000010000;
  *(undefined4 *)((long)param_2 + 0x14) = 0;
  while (pcVar5 = strchr(param_4,0x2e), pcVar5 != (char *)0x0) {
    __n = (long)pcVar5 - (long)param_4;
    if (0x3f < __n) goto LAB_0013da98;
    *(char *)plVar11 = (char)__n;
    pvVar7 = memcpy((undefined1 *)((long)plVar11 + 1),param_4,__n);
    plVar11 = (long *)((long)pvVar7 + __n);
    param_4 = param_4 + __n + 1;
  }
  sVar4 = strlen(param_4);
  if (0x3f < sVar4) {
LAB_0013da98:
    uVar8 = 1;
    param_2[0x42] = 0;
    goto LAB_0013daa0;
  }
  *(char *)plVar11 = (char)sVar4;
  pvVar7 = memcpy((undefined1 *)((long)plVar11 + 1),param_4,sVar4);
  lVar1 = (long)param_2 + 0xc;
  *(undefined2 *)((long)pvVar7 + sVar4) = 0;
  *(char *)((long)pvVar7 + sVar4 + 2) = (char)param_3;
  *(undefined2 *)((long)pvVar7 + sVar4 + 3) = 0x100;
  lVar9 = (long)pvVar7 + ((sVar4 + 5) - lVar1);
  *(undefined4 *)(param_2 + 1) = param_3;
  param_2[0x42] = lVar9;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  lVar10 = 0;
  lVar6 = lVar10;
  if ((*(byte *)(param_1 + 0xf27) >> 1 & 1) != 0) {
    iVar2 = FUN_0010b400(param_1,lVar1,lVar9,&local_10,auStack_8);
    if (iVar2 != 0) goto LAB_0013de34;
    lVar6 = curl_maprintf("%s?dns=%s",param_5,local_10);
    (*(code *)PTR_free_00161b20)(local_10);
    if (lVar6 == 0) {
      iVar2 = 0x1b;
      goto LAB_0013de34;
    }
    param_5 = lVar6;
  }
  uVar8 = FUN_0012407c(param_1,0,1);
  iVar2 = FUN_00118d14(&local_18);
  lVar10 = lVar6;
  if (((((iVar2 == 0) && (iVar2 = curl_easy_setopt(local_18,0x2712,param_5), iVar2 == 0)) &&
       (iVar2 = curl_easy_setopt(local_18,0x4e2b,FUN_0013d438), iVar2 == 0)) &&
      (iVar2 = curl_easy_setopt(local_18,0x2711,param_2 + 0x43), iVar2 == 0)) &&
     (((((*(byte *)(param_1 + 0xf27) >> 1 & 1) != 0 ||
        ((iVar2 = curl_easy_setopt(local_18,0x271f,lVar1), iVar2 == 0 &&
         (iVar2 = curl_easy_setopt(local_18,0x3c,param_2[0x42]), iVar2 == 0)))) &&
       (iVar2 = curl_easy_setopt(local_18,0x2727,param_7), iVar2 == 0)) &&
      ((iVar2 = curl_easy_setopt(local_18,0xb5,2), iVar2 == 0 &&
       (iVar2 = curl_easy_setopt(local_18,0x9b,uVar8), iVar2 == 0)))))) {
    if (((((((((*(byte *)(param_1 + 0xf23) >> 2 & 1) == 0) ||
             (iVar3 = curl_easy_setopt(local_18,0x29,1), iVar3 == 0)) &&
            ((((*(byte *)(param_1 + 0xf24) >> 1 & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,99,1), iVar3 == 0)) &&
             (((*(byte *)(param_1 + 0xaf4) >> 1 & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0xe9,1), iVar3 == 0)))))) &&
           (((((*(byte *)(param_1 + 0xa88) >> 1 & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0x51,2), iVar3 == 0)) &&
             (((*(byte *)(param_1 + 0xb40) >> 1 & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0xf9,2), iVar3 == 0)))) &&
            ((((*(byte *)(param_1 + 0xa88) & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0x40,1), iVar3 == 0)) &&
             (((*(byte *)(param_1 + 0xb40) & 1) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0xf8,1), iVar3 == 0)))))))) &&
          (((((((*(byte *)(param_1 + 0xa88) >> 2 & 1) == 0 ||
               (iVar3 = curl_easy_setopt(local_18,0xe8,1), iVar3 == 0)) &&
              ((*(long *)(param_1 + 0xd18) == 0 ||
               (iVar3 = curl_easy_setopt(local_18,0x2751), iVar3 == 0)))) &&
             ((*(long *)(param_1 + 0xd20) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0x2806), iVar3 == 0)))) &&
            ((*(long *)(param_1 + 0xd08) == 0 ||
             (iVar3 = curl_easy_setopt(local_18,0x2771), iVar3 == 0)))) &&
           ((((*(long *)(param_1 + 0xd10) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0x2807), iVar3 == 0)) &&
             ((*(long *)(param_1 + 0xd70) == 0 ||
              (iVar3 = curl_easy_setopt(local_18,0x27b9), iVar3 == 0)))) &&
            ((*(long *)(param_1 + 0xd78) == 0 ||
             (iVar3 = curl_easy_setopt(local_18,0x2814), iVar3 == 0)))))))) &&
         (((*(byte *)(param_1 + 0xaf4) & 1) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0xac,1), iVar3 == 0)))) &&
        (((*(long *)(param_1 + 0xd60) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0x275c), iVar3 == 0)) &&
         ((*(long *)(param_1 + 0xd58) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0x275d), iVar3 == 0)))))) &&
       (((((*(byte *)(param_1 + 0xaf4) >> 3 & 1) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0xd8,2), iVar3 == 0)) &&
         (((*(byte *)(param_1 + 0xbac) >> 3 & 1) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0x105,2), iVar3 == 0)))) &&
        (((*(long *)(param_1 + 0xaa8) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0x4e8c), iVar3 == 0)) &&
         ((*(long *)(param_1 + 0xab0) == 0 ||
          (iVar3 = curl_easy_setopt(local_18,0x277d), iVar3 == 0)))))))) {
      *(code **)(local_18 + 0xef8) = FUN_0013d3ec;
      *(long *)(local_18 + 0xf00) = param_1;
      *param_2 = local_18;
      iVar3 = curl_multi_add_handle(param_6);
      if (iVar3 == 0) {
        (*(code *)PTR_free_00161b20)(lVar6);
        return 0;
      }
    }
    else {
      iVar2 = iVar3;
    }
  }
LAB_0013de34:
  (*(code *)PTR_free_00161b20)(lVar10);
  FUN_001193c8(local_18);
  return iVar2;
}

