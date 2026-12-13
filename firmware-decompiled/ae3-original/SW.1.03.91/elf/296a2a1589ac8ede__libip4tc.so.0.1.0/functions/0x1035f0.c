// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: FUN_001035f0
// address: 0x1035f0
// body: available
// range: 0x1035f0-0x1039e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 68394f7cb7622443b7aeb045954fce8c49025c306496f60c48c66919c9863215
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1039ac to 0x1018b0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001035f0(undefined8 param_1,void *param_2,long param_3,long param_4,char param_5)

{
  long *__dest;
  byte bVar1;
  ushort uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  void *__ptr;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  
  DAT_001152e0 = iptc_delete_entry;
  lVar7 = FUN_00102c3c(param_1,param_4);
  if (lVar7 != 0) {
    __ptr = (void *)FUN_00101bcc(lVar7,*(undefined2 *)((long)param_2 + 0x5a));
    if (__ptr == (void *)0x0) {
      piVar8 = __errno_location();
      iVar5 = 0xc;
      goto LAB_00103660;
    }
    __dest = (long *)((long)__ptr + 0x40);
    memcpy(__dest,param_2,(ulong)*(ushort *)((long)param_2 + 0x5a));
    *(undefined4 *)((long)__ptr + 0x18) = 0;
    iVar5 = FUN_00103198(param_4,__ptr,param_5);
    uVar17 = 0;
    if (iVar5 == 0) {
LAB_001036b8:
      free(__ptr);
      return uVar17;
    }
    iVar5 = *(int *)((long)__ptr + 0x28);
    if ((iVar5 == 3) && (lVar9 = *(long *)((long)__ptr + 0x30), lVar9 != 0)) {
      *(int *)(lVar9 + 0x34) = *(int *)(lVar9 + 0x34) + -1;
    }
    for (puVar18 = *(undefined8 **)(lVar7 + 0x60); puVar18 != (undefined8 *)(lVar7 + 0x60);
        puVar18 = (undefined8 *)*puVar18) {
      if (((*__dest == puVar18[8]) && (*(long *)((long)__ptr + 0x48) == puVar18[9])) &&
         (*(int *)((long)__ptr + 0x90) == *(int *)(puVar18 + 0x12))) {
        pbVar10 = (byte *)((long)__ptr + 0x50);
        pbVar12 = (byte *)(puVar18 + 10);
        do {
          bVar1 = pbVar10[0x20];
          if (((bVar1 != pbVar12[0x20]) || ((bVar1 & *pbVar10) != (bVar1 & *pbVar12))) ||
             ((bVar1 = pbVar10[0x30], bVar1 != pbVar12[0x30] ||
              ((bVar1 & pbVar10[0x10]) != (bVar1 & pbVar12[0x10]))))) goto LAB_001037ec;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        } while ((byte *)((long)__ptr + 0x60) != pbVar10);
        if (*(int *)((long)__ptr + 0x98) != *(int *)(puVar18 + 0x13)) goto LAB_001037ec;
        uVar2 = *(ushort *)((long)__ptr + 0x98);
        uVar13 = (ulong)uVar2;
        lVar9 = param_3 + 0x70;
        for (uVar14 = 0x70; uVar14 < uVar2; uVar14 = uVar14 + uVar15) {
          uVar11 = (ulong)uVar14;
          lVar3 = uVar11 - ((long)__ptr + 0xb0);
          uVar15 = (uint)*(ushort *)((long)__dest + uVar11);
          if ((*(ushort *)((long)puVar18 + (long)__dest + lVar3 + 0xb0) != uVar15) ||
             (iVar6 = strcmp((char *)((long)__dest + uVar11 + 2),
                             (char *)((long)puVar18 + (long)__dest + lVar3 + 0xb2)), iVar6 != 0))
          goto LAB_001037ec;
          uVar16 = 0;
          while( true ) {
            if ((ulong)uVar15 - 0x20 <= uVar16) break;
            if (((*(byte *)((long)__dest + uVar16 + uVar11 + 0x20) ^
                 *(byte *)((long)puVar18 + (long)__dest + uVar16 + lVar3 + 0xd0)) &
                *(byte *)(lVar9 + uVar16 + 0x20)) != 0) goto LAB_001037ec;
            uVar16 = (ulong)((int)uVar16 + 1);
          }
          lVar9 = lVar9 + uVar16 + 0x20;
        }
        if ((lVar9 + 0x20 == 0) || (iVar5 != *(int *)(puVar18 + 5))) goto LAB_001037ec;
        uVar11 = (ulong)*(ushort *)(puVar18 + 0x13);
        switch(iVar5) {
        case 0:
          bVar4 = *(int *)((long)__dest + uVar13 + 0x20) == *(int *)((long)puVar18 + uVar11 + 0x60);
          break;
        case 1:
          uVar2 = *(ushort *)((long)puVar18 + uVar11 + 0x40);
          if ((uVar2 == *(ushort *)((long)__dest + uVar13)) &&
             (iVar6 = strcmp((char *)((long)__dest + uVar13 + 2),
                             (char *)((long)puVar18 + uVar11 + 0x42)), iVar6 == 0)) {
            uVar16 = 0;
            while( true ) {
              if ((ulong)uVar2 - 0x20 <= uVar16) goto switchD_001038d8_caseD_2;
              if (((*(byte *)((long)__dest + uVar16 + uVar13 + 0x20) ^
                   *(byte *)((long)puVar18 + uVar16 + uVar11 + 0x60)) &
                  *(byte *)(lVar9 + 0x20 + uVar16)) != 0) break;
              uVar16 = (ulong)((int)uVar16 + 1);
            }
          }
          goto LAB_001037ec;
        case 2:
          goto switchD_001038d8_caseD_2;
        case 3:
          bVar4 = *(long *)((long)__ptr + 0x30) == puVar18[6];
          break;
        default:
          fprintf(_stderr,"ERROR: bad type %i\n",iVar5);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (bVar4) {
switchD_001038d8_caseD_2:
          if (param_5 != '\0') {
            free(__ptr);
            return 1;
          }
          if (*(undefined8 **)(param_4 + 0x20) == puVar18) {
            *(undefined8 *)(param_4 + 0x20) = puVar18[1];
          }
          *(int *)(lVar7 + 0x58) = *(int *)(lVar7 + 0x58) + -1;
          uVar17 = 1;
          FUN_001023a4(puVar18);
          *(undefined4 *)(param_4 + 4) = 1;
          goto LAB_001036b8;
        }
      }
LAB_001037ec:
    }
    free(__ptr);
  }
  piVar8 = __errno_location();
  iVar5 = 2;
LAB_00103660:
  *piVar8 = iVar5;
  return 0;
}

