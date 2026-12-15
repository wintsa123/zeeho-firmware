// 功能：功能未能确认；可见对 memcpy、strcmp 的调用。
// rea decompile_all
// name: FUN_0041b8f8
// address: 0x41b8f8
// body: available
// range: 0x41b8f8-0x41bcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b8f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  int *piVar4;
  uint *__ptr;
  undefined8 uVar5;
  long lVar6;
  servent *psVar7;
  char *pcVar8;
  uint *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined4 *__ptr_00;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 auStack_100 [128];
  char acStack_80 [128];
  
  iVar1 = *DAT_004be030;
  free(_DAT_004be0b0);
  _DAT_004be0b0 = (void *)FUN_00408bb4(&DAT_0049b8b8);
  if (_DAT_004be0a8 != 0) {
    FUN_00481664();
  }
  _DAT_004be0a8 = FUN_00481658(_DAT_004be0a0);
  if (_DAT_004be0a8 != 0) {
    for (piVar4 = _DAT_004be080; piVar4 != (int *)0x0; piVar4 = *(int **)(piVar4 + 0x16)) {
      piVar4[0xb] = 0;
    }
    while (__src = (void *)FUN_0041b46c(), __src != (void *)0x0) {
      do {
        piVar4 = _DAT_004be080;
LAB_0041b97c:
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_00408b94(0x118);
          *piVar4 = -1;
          memcpy(piVar4,__src,0x118);
          *piVar4 = -1;
          FUN_0041b0a0(acStack_80);
          *(int **)(piVar4 + 0x16) = _DAT_004be080;
          _DAT_004be080 = piVar4;
          FUN_0041b0e4(acStack_80);
        }
        else {
          iVar2 = strcmp(*(char **)(piVar4 + 2),*(char **)((long)__src + 8));
          if (((iVar2 != 0) ||
              (iVar2 = strcmp(*(char **)(piVar4 + 4),*(char **)((long)__src + 0x10)), iVar2 != 0))
             || (iVar2 = strcmp(*(char **)(piVar4 + 6),*(char **)((long)__src + 0x18)), iVar2 != 0))
          goto LAB_0041bb14;
          FUN_0041b0a0(auStack_100);
          if (*(int *)((long)__src + 0x20) == 0) {
            FUN_0041ac34(*piVar4);
          }
          uVar10 = *(undefined8 *)((long)__src + 0x40);
          piVar4[8] = *(int *)((long)__src + 0x20);
          piVar4[0xc] = *(int *)((long)__src + 0x30);
          uVar5 = *(undefined8 *)(piVar4 + 0x10);
          *(undefined8 *)(piVar4 + 0x10) = uVar10;
          *(undefined8 *)((long)__src + 0x40) = uVar5;
          uVar5 = *(undefined8 *)(piVar4 + 0x12);
          *(undefined8 *)(piVar4 + 0x12) = *(undefined8 *)((long)__src + 0x48);
          *(undefined8 *)((long)__src + 0x48) = uVar5;
          uVar5 = *(undefined8 *)(piVar4 + 0x1a);
          *(undefined8 *)(piVar4 + 0x1a) = *(undefined8 *)((long)__src + 0x68);
          *(undefined8 *)((long)__src + 0x68) = uVar5;
          lVar6 = 0x70;
          do {
            uVar5 = *(undefined8 *)((long)piVar4 + lVar6);
            *(undefined8 *)((long)piVar4 + lVar6) = *(undefined8 *)((long)__src + lVar6);
            *(undefined8 *)((long)__src + lVar6) = uVar5;
            lVar6 = lVar6 + 8;
          } while (lVar6 != 0x110);
          FUN_0041b0e4(auStack_100);
          FUN_0041ab40(__src);
        }
        piVar4[0xb] = 1;
        if (*(char *)((long)piVar4 + 0x25) == '\x01') {
          __ptr = (uint *)FUN_0041b054();
          FUN_00484bb8((long)__ptr + 6,*(undefined8 *)(piVar4 + 4),0x6c);
LAB_0041b9ec:
          puVar9 = *(uint **)(piVar4 + 0x18);
          if (((puVar9 == (uint *)0x0) || (*__ptr != *puVar9)) ||
             (iVar2 = memcmp(__ptr + 1,puVar9 + 1,(ulong)*__ptr), iVar2 != 0)) {
            FUN_0041aab0(*piVar4);
            FUN_0041ab34(*piVar4);
            free(*(void **)(piVar4 + 0x18));
            *(uint **)(piVar4 + 0x18) = __ptr;
            *piVar4 = -1;
          }
          else {
            free(__ptr);
          }
          if (*piVar4 == -1) {
            FUN_0041b118(piVar4);
          }
        }
        else {
          uVar3 = FUN_0040a420(*(undefined8 *)(piVar4 + 4),0,10);
          uVar13 = ((uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8) & 0xffff;
          if ((*DAT_004be030 == 0) && (uVar3 < 0x10000)) {
LAB_0041bba4:
            pcVar8 = *(char **)(piVar4 + 2);
            if ((*pcVar8 == '*') && (pcVar8[1] == '\0')) {
              __ptr = (uint *)FUN_0041b054((int)*(char *)((long)piVar4 + 0x25));
              FUN_004868e8(__ptr + 1,uVar13);
            }
            else {
              __ptr = (uint *)FUN_00486b98(pcVar8,uVar13 >> 8 | (uVar13 & 0xff00ff) << 8);
              if (__ptr == (uint *)0x0) {
                FUN_00408420("%s/%s: unknown host \'%s\'",*(undefined8 *)(piVar4 + 4),
                             *(undefined8 *)(piVar4 + 6),*(undefined8 *)(piVar4 + 2));
                goto LAB_0041bb88;
              }
            }
            goto LAB_0041b9ec;
          }
          FUN_00484bb8(acStack_80,*(undefined8 *)(piVar4 + 6),4);
          psVar7 = getservbyname(*(char **)(piVar4 + 4),acStack_80);
          if (psVar7 != (servent *)0x0) {
            uVar13 = (uint)(ushort)psVar7->s_port;
            goto LAB_0041bba4;
          }
          FUN_00408420("%s/%s: unknown service",*(undefined8 *)(piVar4 + 4),
                       *(undefined8 *)(piVar4 + 6));
        }
LAB_0041bb88:
        pvVar11 = *(void **)((long)__src + 0x58);
        free(__src);
        __src = pvVar11;
      } while (pvVar11 != (void *)0x0);
    }
    if (_DAT_004be0a8 != 0) {
      FUN_00481664();
      _DAT_004be0a8 = 0;
    }
    puVar12 = (undefined8 *)&DAT_004be080;
    FUN_0041b0a0(auStack_100);
    while (__ptr_00 = (undefined4 *)*puVar12, __ptr_00 != (undefined4 *)0x0) {
      if (__ptr_00[0xb] == 0) {
        *puVar12 = *(undefined8 *)(__ptr_00 + 0x16);
        FUN_0041aab0(*__ptr_00);
        FUN_0041ab34(*__ptr_00);
        if (*(char *)((long)__ptr_00 + 0x25) == '\x01') {
          unlink(*(char **)(__ptr_00 + 4));
        }
        FUN_0041ab40(__ptr_00);
        free(__ptr_00);
      }
      else {
        puVar12 = (undefined8 *)(__ptr_00 + 0x16);
      }
    }
    FUN_0041b0e4(auStack_100);
  }
  *DAT_004be030 = iVar1;
  return;
LAB_0041bb14:
  piVar4 = *(int **)(piVar4 + 0x16);
  goto LAB_0041b97c;
}

