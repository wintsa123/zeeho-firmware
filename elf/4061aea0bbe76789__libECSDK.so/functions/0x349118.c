// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00349118
// address: 0x349118
// body: available
// range: 0x349118-0x3496df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00349118(long param_1,long *param_2,undefined4 param_3,char *param_4,long param_5,
                undefined8 param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  ulong __n;
  long *plVar10;
  long lVar11;
  long local_18;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  local_18 = 0;
  sVar6 = strlen(param_4);
  if (0x200 < sVar6 + 0x12) {
    uVar9 = 4;
LAB_003491f4:
    FUN_0033cde0(param_1,"Failed to encode DOH packet [%d]\n",uVar9);
    return 0x1b;
  }
  plVar10 = param_2 + 3;
  *(undefined8 *)((long)param_2 + 0xc) = 0x10000010000;
  *(undefined4 *)((long)param_2 + 0x14) = 0;
  while( true ) {
    pcVar7 = strchr(param_4,0x2e);
    puVar1 = (undefined1 *)((long)plVar10 + 1);
    __n = (long)pcVar7 - (long)param_4;
    if (pcVar7 == (char *)0x0) break;
    if (0x3f < __n) goto LAB_003491e0;
    *(char *)plVar10 = (char)__n;
    plVar10 = (long *)(puVar1 + __n);
    memcpy(puVar1,param_4,__n);
    param_4 = param_4 + __n + 1;
  }
  sVar6 = strlen(param_4);
  if (0x3f < sVar6) {
LAB_003491e0:
    uVar9 = 1;
    param_2[0x42] = 0;
    goto LAB_003491f4;
  }
  *(char *)plVar10 = (char)sVar6;
  puVar1 = (undefined1 *)((long)plVar10 + 1);
  memcpy(puVar1,param_4,sVar6);
  *(undefined2 *)(puVar1 + sVar6) = 0;
  lVar2 = (long)param_2 + 0xc;
  puVar1[sVar6 + 2] = (char)param_3;
  *(undefined2 *)(puVar1 + sVar6 + 3) = 0x100;
  *(undefined4 *)(param_2 + 1) = param_3;
  param_2[0x42] = (long)(puVar1 + ((sVar6 + 5) - lVar2));
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  lVar11 = 0;
  if ((*(byte *)(param_1 + 0xeee) >> 3 & 1) != 0) {
    iVar4 = FUN_003330d8(param_1,lVar2,puVar1 + ((sVar6 + 5) - lVar2),&local_10,auStack_8);
    if (iVar4 != 0) goto LAB_0034929c;
    param_5 = FUN_003214b0("%s?dns=%s",param_5,local_10);
    (*(code *)PTR_free_004f1838)(local_10);
    if (param_5 == 0) {
      iVar4 = 0x1b;
      goto LAB_0034929c;
    }
    lVar11 = param_5;
  }
  lVar8 = FUN_00322480(param_1,0,1);
  if (lVar8 < 1) {
    iVar4 = 0x1c;
    goto LAB_0034929c;
  }
  iVar4 = FUN_0033e390(&local_18);
  if ((((((iVar4 != 0) || (iVar4 = FUN_00331300(local_18,0x2712,param_5), iVar4 != 0)) ||
        (iVar4 = FUN_00331300(local_18,0x4e2b,FUN_003489d8), iVar4 != 0)) ||
       (iVar4 = FUN_00331300(local_18,0x2711,param_2 + 0x43), iVar4 != 0)) ||
      (((*(byte *)(param_1 + 0xeee) >> 3 & 1) == 0 &&
       ((iVar4 = FUN_00331300(local_18,0x271f,lVar2), iVar4 != 0 ||
        (iVar4 = FUN_00331300(local_18,0x3c,param_2[0x42]), iVar4 != 0)))))) ||
     ((iVar4 = FUN_00331300(local_18,0x2727,param_7), iVar4 != 0 ||
      ((iVar4 = FUN_00331300(local_18,0xb5,2), iVar4 != 0 ||
       (iVar4 = FUN_00331300(local_18,0x9b,lVar8), iVar4 != 0)))))) goto LAB_0034929c;
  bVar3 = *(byte *)(param_1 + 0xeeb);
  if ((bVar3 >> 1 & 1) == 0) {
LAB_00349408:
    if ((((((((((bVar3 >> 5 & 1) == 0) || (iVar5 = FUN_00331300(local_18,99,1), iVar5 == 0)) &&
             (((*(byte *)(param_1 + 0xad8) >> 1 & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0xe9,1), iVar5 == 0)))) &&
            ((((*(byte *)(param_1 + 0xa80) >> 1 & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0x51,2), iVar5 == 0)) &&
             (((*(byte *)(param_1 + 0xb30) >> 1 & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0xf9,2), iVar5 == 0)))))) &&
           (((((*(byte *)(param_1 + 0xa80) & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0x40,1), iVar5 == 0)) &&
             (((*(byte *)(param_1 + 0xb30) & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0xf8,1), iVar5 == 0)))) &&
            (((*(byte *)(param_1 + 0xa80) >> 2 & 1) == 0 ||
             (iVar5 = FUN_00331300(local_18,0xe8,1), iVar5 == 0)))))) &&
          ((*(long *)(param_1 + 0xcf0) == 0 || (iVar5 = FUN_00331300(local_18,0x2751), iVar5 == 0)))
          ) && ((((*(long *)(param_1 + 0xcf8) == 0 ||
                  (iVar5 = FUN_00331300(local_18,0x2806), iVar5 == 0)) &&
                 ((*(long *)(param_1 + 0xce0) == 0 ||
                  (iVar5 = FUN_00331300(local_18,0x2771), iVar5 == 0)))) &&
                (((*(long *)(param_1 + 0xce8) == 0 ||
                  (iVar5 = FUN_00331300(local_18,0x2807), iVar5 == 0)) &&
                 (((*(long *)(param_1 + 0xd48) == 0 ||
                   (iVar5 = FUN_00331300(local_18,0x27b9), iVar5 == 0)) &&
                  ((((*(long *)(param_1 + 0xd50) == 0 ||
                     (iVar5 = FUN_00331300(local_18,0x2814), iVar5 == 0)) &&
                    (((*(byte *)(param_1 + 0xad8) & 1) == 0 ||
                     (iVar5 = FUN_00331300(local_18,0xac,1), iVar5 == 0)))) &&
                   ((*(long *)(param_1 + 0xd38) == 0 ||
                    (iVar5 = FUN_00331300(local_18,0x275c), iVar5 == 0)))))))))))) &&
        ((*(long *)(param_1 + 0xd30) == 0 || (iVar5 = FUN_00331300(local_18,0x275d), iVar5 == 0))))
       && ((((((*(byte *)(param_1 + 0xad8) >> 3 & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0xd8,2), iVar5 == 0)) &&
             (((*(byte *)(param_1 + 0xb88) >> 3 & 1) == 0 ||
              (iVar5 = FUN_00331300(local_18,0x105,2), iVar5 == 0)))) &&
            ((*(long *)(param_1 + 0xaa0) == 0 || (iVar5 = FUN_00331300(local_18,0x4e8c), iVar5 == 0)
             ))) && ((*(long *)(param_1 + 0xaa8) == 0 ||
                     (iVar5 = FUN_00331300(local_18,0x277d), iVar5 == 0)))))) {
      *(long *)(local_18 + 0xec8) = param_1;
      *(code **)(local_18 + 0xec0) = FUN_00348950;
      *param_2 = local_18;
      iVar5 = FUN_003252d8(param_6,local_18);
      if (iVar5 == 0) {
        (*(code *)PTR_free_004f1838)(lVar11);
        return 0;
      }
      goto LAB_0034929c;
    }
  }
  else {
    iVar5 = FUN_00331300(local_18,0x29,1);
    if (iVar5 == 0) {
      bVar3 = *(byte *)(param_1 + 0xeeb);
      goto LAB_00349408;
    }
  }
  iVar4 = iVar5;
LAB_0034929c:
  (*(code *)PTR_free_004f1838)(lVar11);
  FUN_0033e668(&local_18);
  return iVar4;
}

