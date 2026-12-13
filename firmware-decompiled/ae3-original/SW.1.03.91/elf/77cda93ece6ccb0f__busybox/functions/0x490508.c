// 功能：功能未能确认；检查 DAT_00529e38 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00490508
// address: 0x490508
// body: available
// range: 0x490508-0x4906a3 inclusive
// range: 0x4906a8-0x490713 inclusive
// range: 0x490718-0x49077b inclusive
// range: 0x490780-0x490803 inclusive
// range: 0x490808-0x490aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00490508(undefined8 param_1,ulong param_2,uint param_3,undefined8 *param_4,long *param_5,
                undefined8 param_6,long param_7,undefined8 param_8)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  int *piVar15;
  char acStack_1e0 [128];
  char *local_e8;
  char *local_d8;
  long local_a8;
  long *local_a0;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_a0 = (long *)*param_4;
  if (local_a0 == (long *)0x0) {
    return -1;
  }
  local_d8 = (char *)0x0;
  bVar3 = false;
  lVar1 = -(DAT_00528f28 + DAT_005250f8 + param_2 + 0x1e & 0xfffffffffffffff0);
  local_e8 = ":%s";
  local_a8 = *local_a0;
LAB_00490598:
  if (((DAT_00529e38 & 1) == 0) || (lVar12 = *(long *)(local_a8 + 8), (char *)lVar12 == local_d8)) {
    uVar7 = FUN_0043b060(acStack_1e0 + lVar1 + 0x80,*(undefined8 *)(local_a8 + 0x18),
                         *(undefined8 *)(local_a8 + 0x20));
  }
  else {
    lVar9 = -(DAT_00528f28 + DAT_005250f8 + 0xfU & 0xfffffffffffffff0);
    local_d8 = *(char **)(local_a8 + 0x10);
    FUN_00495cd0(" search path=");
    lVar10 = *local_a0;
    if ((lVar10 != 0) && (lVar12 == *(long *)(lVar10 + 8))) {
      bVar2 = true;
      plVar14 = local_a0;
      do {
        uVar7 = FUN_0043b060(acStack_1e0 + lVar9 + lVar1 + 0x80,*(undefined8 *)(lVar10 + 0x18),
                             *(undefined8 *)(lVar10 + 0x20));
        if (DAT_00525100 != 0) {
          uVar13 = 0;
          do {
            if (*(int *)(*plVar14 + uVar13 * 4 + 0x28) != 1) {
              pcVar11 = (char *)FUN_0043b060(uVar7,*(undefined8 *)(DAT_00525108 + uVar13 * 0x10),
                                             *(undefined8 *)(DAT_00525108 + uVar13 * 0x10 + 8));
              if ((acStack_1e0 + lVar9 + lVar1 + 0x80 == pcVar11) ||
                 ((pcVar11 == acStack_1e0 + lVar9 + lVar1 + 0x81 &&
                  (acStack_1e0[lVar9 + lVar1 + 0x80] == '/')))) {
                *pcVar11 = '\0';
              }
              else {
                pcVar11[-1] = '\0';
              }
              pcVar11 = local_e8;
              if (bVar2) {
                pcVar11 = "%s";
              }
              bVar2 = false;
              FUN_00495d58(pcVar11,acStack_1e0 + lVar9 + lVar1 + 0x80);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < DAT_00525100);
        }
        plVar14 = plVar14 + 1;
        lVar10 = *plVar14;
      } while ((lVar10 != 0) && (lVar12 == *(long *)(lVar10 + 8)));
    }
    if (local_d8 == (char *)0x0) {
      FUN_00495d58("\t\t(%s)\n",lVar12);
    }
    else {
      if ((*local_d8 == '\0') && (local_d8 = *(char **)PTR_PTR_00526890, local_d8 == (char *)0x0)) {
        local_d8 = "<main program>";
      }
      FUN_00495d58("\t\t(%s from file %s)\n",lVar12,local_d8);
    }
    uVar7 = FUN_0043b060(acStack_1e0 + lVar1 + 0x80,*(undefined8 *)(local_a8 + 0x18),
                         *(undefined8 *)(local_a8 + 0x20));
    local_d8 = (char *)lVar12;
  }
  if (DAT_00525100 != 0) {
    piVar15 = (int *)(local_a8 + 0x28);
    bVar2 = false;
    uVar13 = 1;
    do {
      if (*piVar15 != 1) {
        lVar12 = uVar13 * 0x10 + -0x10;
        uVar8 = FUN_0043b060(uVar7,*(undefined8 *)(DAT_00525108 + lVar12),
                             *(undefined8 *)(DAT_00525108 + lVar12 + 8));
        lVar12 = FUN_0043b060(uVar8,param_1,param_2);
        lVar12 = lVar12 - (long)(acStack_1e0 + lVar1 + 0x80);
        if ((DAT_00529e38 & 1) != 0) {
          FUN_00495cd0("  trying file=%s\n",acStack_1e0 + lVar1 + 0x80);
        }
        iVar5 = FUN_00490008(acStack_1e0 + lVar1 + 0x80,param_6,param_3,param_8,0);
        if (*piVar15 == 0) {
          if (iVar5 == -1) {
            if ((param_7 == 0) ||
               (bVar4 = 1,
               ((byte)(&PTR_DAT_005267d0)[*(long *)(param_7 + 0x30) * 0x13][0x315] >> 3 & 1) == 0))
            {
              acStack_1e0[~param_2 + lVar12 + lVar1 + 0x80] = '\0';
              iVar5 = FUN_0045e7a0(0,acStack_1e0 + lVar1 + 0x80,auStack_80);
              if ((iVar5 == 0) && ((local_70 & 0xf000) == 0x4000)) {
                bVar2 = true;
                *piVar15 = 2;
                goto LAB_00490684;
              }
              bVar4 = 0;
              *piVar15 = 1;
            }
            bVar2 = (bool)(bVar2 | bVar4);
          }
          else {
            bVar2 = true;
            *piVar15 = 2;
joined_r0x004906bc:
            if ((param_3 >> 0x1a & 1) == 0) {
LAB_004906c0:
              lVar9 = FUN_00437870(lVar12);
              *param_5 = lVar9;
              if (lVar9 == 0) {
                FUN_004024f0(iVar5);
                return -1;
              }
              FUN_00401d00(lVar9,acStack_1e0 + lVar1 + 0x80,lVar12);
              return iVar5;
            }
            if ((DAT_00525130 == 0) ||
               ((iVar6 = FUN_0045e800(0,iVar5,auStack_80), iVar6 == 0 &&
                ((local_70 >> 0xb & 1) != 0)))) {
              if (iVar5 != -1) goto LAB_004906c0;
            }
            else {
              FUN_004024f0(iVar5);
              lVar12 = tpidr_el0;
              *(undefined4 *)((undefined *)0x80 + lVar12) = 2;
            }
          }
        }
        else {
          bVar2 = (bool)(bVar2 | *piVar15 != 1);
          if (iVar5 != -1) goto joined_r0x004906bc;
        }
      }
LAB_00490684:
      piVar15 = piVar15 + 1;
      if (DAT_00525100 <= uVar13) goto LAB_00490718;
      uVar13 = uVar13 + 1;
    } while( true );
  }
  bVar2 = false;
  goto LAB_00490738;
LAB_00490718:
  if ((bVar2) &&
     (lVar12 = tpidr_el0,
     *(int *)((undefined *)0x80 + lVar12) != 2 && *(int *)((undefined *)0x80 + lVar12) != 0xd)) {
    return -1;
  }
LAB_00490738:
  local_a0 = local_a0 + 1;
  local_a8 = *local_a0;
  bVar3 = (bool)(bVar3 | bVar2);
  if (local_a8 == 0) {
    if (bVar3) {
      return -1;
    }
    if (*(int *)(param_4 + 1) != 0) {
      FUN_00437fd0(*param_4);
    }
    if (param_4 == &DAT_00525110 || param_4 == &DAT_00525120) {
      return -1;
    }
    *param_4 = 0xffffffffffffffff;
    return -1;
  }
  goto LAB_00490598;
}

