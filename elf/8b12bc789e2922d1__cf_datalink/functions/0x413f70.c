// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00413f70
// address: 0x413f70
// body: available
// range: 0x413f70-0x414297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00413f70(undefined8 *param_1,undefined8 param_2,ulong param_3,long *param_4,
                 undefined8 *param_5)

{
  byte *__s1;
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  long *local_40;
  byte *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  byte *local_20;
  long local_18;
  byte local_10 [16];
  
  if (*(char *)(param_1 + 2) != '\0') {
    return 0;
  }
  plVar5 = (long *)*param_1;
  uVar9 = param_1[1];
  if (uVar9 != 0) {
LAB_00413fb0:
    if (uVar9 < param_3) {
      param_3 = uVar9;
    }
    lVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2,param_3);
    if (lVar4 < 1) {
      lVar4 = -1;
    }
    else {
      lVar7 = param_1[0xc];
      param_1[1] = param_1[1] - lVar4;
      param_1[0xc] = lVar4 + lVar7;
      *param_4 = lVar7;
      *param_5 = param_1[0xb];
      if (param_1[1] == 0) {
        local_20 = local_10;
        local_30 = 0x40;
        uStack_28 = 0;
        local_38 = (byte *)((long)param_1 + 0x11);
        local_40 = (long *)*param_1;
        local_18 = 0;
        local_10[0] = 0;
                    /* try { // try from 004141a4 to 004141a7 has its CatchHandler @ 004142bc */
        cVar2 = FUN_00413de0(&local_40);
        pbVar8 = local_20;
        if (cVar2 != '\0') {
          __s1 = local_38;
          if (local_18 != 0) {
            __s1 = local_20;
          }
          iVar3 = strcmp((char *)__s1,"\r\n");
          if (iVar3 == 0) {
            if (pbVar8 == local_10) {
              return lVar4;
            }
            goto LAB_00414154;
          }
        }
        if (pbVar8 != local_10) {
          operator_delete(pbVar8);
        }
        lVar4 = -1;
      }
    }
    return lVar4;
  }
  local_38 = (byte *)((long)param_1 + 0x11);
  local_20 = local_10;
  local_30 = 0x40;
  uStack_28 = 0;
  local_18 = 0;
  local_10[0] = 0;
  local_40 = plVar5;
                    /* try { // try from 00414060 to 00414063 has its CatchHandler @ 00414298 */
  cVar2 = FUN_00413de0(&local_40);
  if (cVar2 == '\0') {
LAB_00414140:
    lVar4 = -1;
  }
  else {
    pbVar8 = local_38;
    if (local_18 != 0) {
      pbVar8 = local_20;
    }
    bVar1 = *pbVar8;
    uVar6 = bVar1 - 0x30;
    if (((uVar6 & 0xff) < 10) || (lVar4 = -1, ((bVar1 & 0xffffffdf) - 0x41 & 0xff) < 6)) {
LAB_004140b4:
      if (9 < (uVar6 & 0xff)) {
        if ((bVar1 - 0x41 & 0xff) < 6) {
          uVar6 = bVar1 - 0x37;
          goto LAB_0041409c;
        }
        uVar6 = (uint)bVar1;
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x57;
          goto LAB_0041409c;
        }
        if (uVar6 == 0x20 || uVar6 == 9) {
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
          } while (bVar1 == 0x20 || bVar1 == 9);
        }
        if ((bVar1 != 0x3b && bVar1 != 0) && (bVar1 != 10 && bVar1 != 0xd)) goto LAB_00414140;
        if (uVar9 != 0) {
          param_1[1] = uVar9;
          param_1[0xb] = uVar9;
          param_1[0xc] = 0;
          if (local_20 != local_10) {
            operator_delete(local_20);
            uVar9 = param_1[1];
          }
          plVar5 = (long *)*param_1;
          goto LAB_00413fb0;
        }
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 2) = 1;
        lVar4 = 0;
        *param_4 = 0;
        *param_5 = 0;
        goto LAB_00414144;
      }
LAB_0041409c:
      if (uVar9 < 0x1000000000000000) goto code_r0x004140a4;
      goto LAB_00414140;
    }
  }
LAB_00414144:
  pbVar8 = local_20;
  if (local_20 == local_10) {
    return lVar4;
  }
LAB_00414154:
  operator_delete(pbVar8);
  return lVar4;
code_r0x004140a4:
  pbVar8 = pbVar8 + 1;
  bVar1 = *pbVar8;
  uVar9 = (long)(int)uVar6 | uVar9 << 4;
  uVar6 = bVar1 - 0x30;
  goto LAB_004140b4;
}

