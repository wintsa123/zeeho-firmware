// 功能：功能未能确认；可见比较两个字符串、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00166c18
// address: 0x166c18
// body: available
// range: 0x166c18-0x1671fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166c18(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  void *__dest;
  char *pcVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  char *pcVar16;
  undefined8 *puVar17;
  int local_30;
  int local_14;
  ulong local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  puVar17 = *(undefined8 **)(param_1 + 0x310);
  lVar11 = *param_2;
  pcVar16 = (char *)param_2[2];
  lVar15 = param_2[4];
  iVar6 = (*(code *)param_2[9])(param_2);
  if (-1 < iVar6) {
    lVar11 = (long)pcVar16 - lVar11 >> 3;
    if (lVar11 < iVar6) {
      iVar6 = (int)lVar11;
    }
    if (iVar6 == 0) {
      return;
    }
    if ((int)param_2[3] != 0) {
      return;
    }
    plVar1 = param_2 + 0x32;
    plVar2 = param_2 + 0x26;
    plVar3 = param_2 + 0x3e;
    if ((int)param_2[0x25] == 0) {
      local_14 = (**(code **)*puVar17)(plVar1,iVar6 + 6,lVar15);
      if (((local_14 != 0) ||
          (local_14 = (**(code **)*puVar17)(plVar2,iVar6 + 6,lVar15), local_14 != 0)) ||
         (local_14 = (**(code **)*puVar17)(plVar3,4,lVar15), local_14 != 0)) goto LAB_00166f24;
    }
    iVar14 = 0;
    uVar13 = 0;
    bVar5 = false;
    while( true ) {
      (*(code *)param_2[7])(param_2);
      pcVar10 = (char *)*param_2;
      iVar12 = (int)uVar13;
      if (pcVar16 <= pcVar10) break;
      if (pcVar10 + 3 < pcVar16) {
        bVar4 = pcVar10[3];
        if (((bVar4 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar4 & 0x3f) & 1) != 0)) ||
           (((bVar4 & 0xdf) == 0x5b || ((bVar4 & 0xdf) == 0x5d)))) {
          if (*pcVar10 == 'd') {
            if (((pcVar10[1] == 'e') && (pcVar10[2] == 'f')) && (iVar12 != 0)) goto LAB_00166d48;
          }
          else if (((*pcVar10 == 'e') && (pcVar10[1] == 'n')) && (pcVar10[2] == 'd')) break;
        }
      }
      (*(code *)param_2[8])(param_2);
      if (pcVar16 <= (char *)*param_2) goto LAB_00166c5c;
      if ((int)param_2[3] != 0) {
        return;
      }
      if (*pcVar10 == '/') {
        if (pcVar16 <= pcVar10 + 2) goto LAB_00166c5c;
        uVar8 = *param_2 - (long)(pcVar10 + 1);
        iVar7 = FUN_00164958(param_2,&local_10,&local_8,
                             *(long *)(*(long *)(param_1 + 0xf0) + 0x68) != 0);
        if (iVar7 == 0) {
          return;
        }
        if ((int)param_2[0x25] == 0) {
          local_30 = (int)uVar8;
          local_14 = (*(code *)param_2[0x30])(plVar2,uVar13,pcVar10 + 1,local_30 + 1);
          if (local_14 != 0) goto LAB_00166f24;
          uVar9 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
          *(undefined1 *)(*(long *)(param_2[0x2b] + uVar9) + (uVar8 & 0xffffffff)) = 0;
          if ((pcVar10[1] == '.') &&
             (iVar7 = strcmp(".notdef",*(char **)(param_2[0x2b] + uVar9)), iVar7 == 0)) {
            bVar5 = true;
            iVar14 = iVar12;
          }
          if ((*(int *)(param_1 + 0x13c) < 0) || (iVar6 + 4 < iVar12)) {
            local_14 = (*(code *)param_2[0x3c])
                                 (plVar1,uVar13,CONCAT44(uStack_4,local_8),local_10 & 0xffffffff);
          }
          else {
            if (local_10 <= (ulong)(long)*(int *)(param_1 + 0x13c)) goto LAB_00166c5c;
            __dest = (void *)FUN_0012d5f8(lVar15,local_10,&local_14);
            if (local_14 != 0) goto LAB_00166f24;
            memcpy(__dest,(void *)CONCAT44(uStack_4,local_8),local_10);
            (*(code *)puVar17[4])(__dest,local_10,0x10ea);
            local_10 = local_10 - (long)*(int *)(param_1 + 0x13c);
            local_14 = (*(code *)param_2[0x3c])
                                 (plVar1,uVar13,(long)__dest + (long)*(int *)(param_1 + 0x13c));
            FUN_0012d9b8(lVar15,__dest);
          }
          if (local_14 != 0) goto LAB_00166f24;
          uVar13 = (ulong)(iVar12 + 1);
        }
      }
    }
    if (iVar12 != 0) {
LAB_00166d48:
      pcVar16 = *(char **)param_2[0x2b];
      *(int *)(param_2 + 0x25) = iVar12;
      if (bVar5) {
        iVar6 = strcmp(".notdef",pcVar16);
        if (iVar6 == 0) {
          return;
        }
        local_14 = (*(code *)param_2[0x48])(plVar3,0,pcVar16,*(undefined4 *)param_2[0x2c]);
        if ((local_14 == 0) &&
           (local_14 = (*(code *)param_2[0x48])
                                 (plVar3,1,*(undefined8 *)param_2[0x37],*(undefined4 *)param_2[0x38]
                                 ), local_14 == 0)) {
          lVar15 = (long)iVar14 * 8;
          lVar11 = (long)iVar14 * 4;
          local_14 = (*(code *)param_2[0x48])
                               (plVar3,2,*(undefined8 *)(param_2[0x2b] + lVar15),
                                *(undefined4 *)(param_2[0x2c] + lVar11));
          if ((local_14 == 0) &&
             ((((local_14 = (*(code *)param_2[0x48])
                                      (plVar3,3,*(undefined8 *)(param_2[0x37] + lVar15),
                                       *(undefined4 *)(param_2[0x38] + lVar11)), local_14 == 0 &&
                (local_14 = (*(code *)param_2[0x30])
                                      (plVar2,iVar14,*(undefined8 *)param_2[0x43],
                                       *(undefined4 *)param_2[0x44]), local_14 == 0)) &&
               (local_14 = (*(code *)param_2[0x3c])
                                     (plVar1,iVar14,*(undefined8 *)(param_2[0x43] + 8),
                                      *(undefined4 *)(param_2[0x44] + 4)), local_14 == 0)) &&
              ((local_14 = (*(code *)param_2[0x30])
                                     (plVar2,0,*(undefined8 *)(param_2[0x43] + 0x10),
                                      *(undefined4 *)(param_2[0x44] + 8)), local_14 == 0 &&
               (local_14 = (*(code *)param_2[0x3c])
                                     (plVar1,0,*(undefined8 *)(param_2[0x43] + 0x18),
                                      *(undefined4 *)(param_2[0x44] + 0xc)), local_14 == 0)))))) {
            return;
          }
        }
      }
      else {
        local_8 = 0xde1f78b;
        uStack_4 = CONCAT31(uStack_4._1_3_,0xe);
        local_14 = (*(code *)param_2[0x48])(plVar3,0,pcVar16,*(undefined4 *)param_2[0x2c]);
        if ((((local_14 == 0) &&
             (local_14 = (*(code *)param_2[0x48])
                                   (plVar3,1,*(undefined8 *)param_2[0x37],
                                    *(undefined4 *)param_2[0x38]), local_14 == 0)) &&
            ((local_14 = (*(code *)param_2[0x30])(plVar2,0,".notdef",8), local_14 == 0 &&
             ((local_14 = (*(code *)param_2[0x3c])(plVar1,0,&local_8,5), local_14 == 0 &&
              (local_14 = (*(code *)param_2[0x30])
                                    (plVar2,uVar13,*(undefined8 *)param_2[0x43],
                                     *(undefined4 *)param_2[0x44]), local_14 == 0)))))) &&
           (local_14 = (*(code *)param_2[0x3c])
                                 (plVar1,uVar13,*(undefined8 *)(param_2[0x43] + 8),
                                  *(undefined4 *)(param_2[0x44] + 4)), local_14 == 0)) {
          *(int *)(param_2 + 0x25) = (int)param_2[0x25] + 1;
          return;
        }
      }
      goto LAB_00166f24;
    }
  }
LAB_00166c5c:
  local_14 = 3;
LAB_00166f24:
  *(int *)(param_2 + 3) = local_14;
  return;
}

