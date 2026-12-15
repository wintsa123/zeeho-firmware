// 功能：功能未能确认；可见对 builtin_strncpy、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00461010
// address: 0x461010
// body: available
// range: 0x461010-0x4612db inclusive
// range: 0x4612e0-0x461363 inclusive
// range: 0x461368-0x461443 inclusive
// range: 0x461448-0x461463 inclusive
// range: 0x461468-0x4614ab inclusive
// range: 0x4614b0-0x4614e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461010(uint param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  uint uVar16;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int local_94;
  undefined1 auStack_90 [8];
  char *local_88;
  long local_80;
  char local_78 [32];
  char *local_58;
  long local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [11];
  char local_2d [45];
  
  lVar13 = tpidr_el0;
  local_88 = (char *)0x0;
  local_80 = 0;
  uVar2 = *(undefined4 *)((undefined *)0x80 + lVar13);
  uVar16 = param_1;
  if ((param_1 & 0xfffffc00) != 0) {
    uVar16 = param_1 & 0x3ff;
    FUN_00461510(0x23,"syslog: unknown facility/priority: %x",param_1);
  }
  if ((DAT_00526ce8 >> (uVar16 & 7) & 1U) == 0) {
    return;
  }
  if ((uVar16 & 0x3f8) == 0) {
    uVar16 = uVar16 | DAT_00526cdc;
  }
  puVar9 = (uint *)FUN_004891f8(&local_88,&local_80);
  if (puVar9 == (uint *)0x0) {
    builtin_strncpy(local_78,"out of memory [",0x10);
    iVar7 = FUN_00445f90();
    pcVar15 = local_2d + 1;
    do {
      iVar5 = iVar7 / 10;
      pcVar15 = pcVar15 + -1;
      *pcVar15 = (char)(iVar7 % 10) + '0';
      iVar7 = iVar5;
    } while (iVar5 != 0);
    lVar11 = 0;
    puVar12 = (undefined1 *)FUN_0043b060(local_78 + 0xf,pcVar15,local_2d + (1 - (long)pcVar15));
    *puVar12 = 0x5d;
    puVar12[1] = 0;
    local_80 = (long)(puVar12 + 1) - (long)local_78;
    local_88 = local_78;
  }
  else {
    *puVar9 = *puVar9 | 0x8000;
    FUN_00429598(puVar9,&DAT_004f5948,uVar16);
    FUN_0043c3e8(auStack_90);
    lVar11 = *(long *)(puVar9 + 10);
    lVar1 = *(long *)(puVar9 + 0xc);
    uVar10 = FUN_0043bd40(auStack_90,auStack_38);
    lVar11 = FUN_00443240(lVar11,lVar1 - lVar11,"%h %e %T ",uVar10,&PTR_PTR_005047f0);
    *(long *)(puVar9 + 10) = *(long *)(puVar9 + 10) + lVar11;
    lVar11 = FUN_00488960(puVar9);
    if ((DAT_00527f08 == (undefined *)0x0) &&
       (DAT_00527f08 = PTR_s__004f5180_0x28_00526280,
       PTR_s__004f5180_0x28_00526280 == (undefined *)0x0)) {
      if ((DAT_00527f10 & 1) != 0) {
LAB_00461428:
        uVar8 = FUN_00445f90();
        FUN_00429598(puVar9,&DAT_004f5960,uVar8);
        goto LAB_00461128;
      }
    }
    else {
      FUN_0042ef60(DAT_00527f08,puVar9);
      if ((DAT_00527f10 & 1) != 0) goto LAB_00461428;
LAB_00461128:
      if (DAT_00527f08 != (undefined *)0x0) {
        puVar12 = *(undefined1 **)(puVar9 + 10);
        if (puVar12 < *(undefined1 **)(puVar9 + 0xc)) {
          *(undefined1 **)(puVar9 + 10) = puVar12 + 1;
          *puVar12 = 0x3a;
        }
        else {
          FUN_00431788(puVar9,0x3a);
        }
        puVar12 = *(undefined1 **)(puVar9 + 10);
        if (puVar12 < *(undefined1 **)(puVar9 + 0xc)) {
          *(undefined1 **)(puVar9 + 10) = puVar12 + 1;
          *puVar12 = 0x20;
        }
        else {
          FUN_00431788(puVar9,0x20);
        }
      }
    }
    *(undefined4 *)((undefined *)0x80 + lVar13) = uVar2;
    local_c0 = *param_4;
    uStack_b8 = param_4[1];
    local_b0 = param_4[2];
    uStack_a8 = param_4[3];
    if (param_2 == -1) {
      FUN_00420780(puVar9,param_3,&local_c0);
    }
    else {
      FUN_00463b70(puVar9,param_2,param_3,&local_c0);
    }
    FUN_0042a198(puVar9);
  }
  if ((DAT_00527f10 >> 5 & 1) != 0) {
    local_58 = local_88 + lVar11;
    local_50 = local_80 - lVar11;
    if (local_88[local_80 + -1] == '\n') {
      uVar10 = 1;
    }
    else {
      uVar10 = 2;
      local_48 = "\n";
      uStack_40 = 1;
    }
                    /* try { // try from 004611fc to 004611ff has its CatchHandler @ 004614e8 */
    FUN_00402a00(2,&local_58,uVar10);
  }
  local_94 = 0;
  local_50 = 0;
  do {
    iVar7 = DAT_00527f8c;
    bVar6 = DAT_00527f8c != 0;
    if (bVar6) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x527f8c,0x10);
    if (bVar4) {
      DAT_00527f8c = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  local_58 = local_88;
  if (bVar6) {
    local_94 = iVar7;
                    /* try { // try from 00461234 to 00461237 has its CatchHandler @ 004614fc */
    FUN_00463408();
  }
  if (DAT_00527f88 == 0) {
    FUN_00460e30(DAT_00527f08,DAT_00527f10 | 8,0);
    if (DAT_00526ce4 == 1) goto LAB_00461254;
LAB_00461260:
    if (DAT_00527f88 != 0) goto LAB_00461368;
  }
  else {
    if (DAT_00526ce4 == 1) {
LAB_00461254:
      local_80 = local_80 + 1;
      goto LAB_00461260;
    }
LAB_00461368:
                    /* try { // try from 00461378 to 004613f3 has its CatchHandler @ 004614fc */
    lVar13 = FUN_00462788(DAT_00526ce0,local_88,local_80,0x4000);
    if (-1 < lVar13) goto LAB_0046127c;
    if (DAT_00527f88 != 0) {
      FUN_00460f98();
      FUN_00460e30(DAT_00527f08,DAT_00527f10 | 8,0);
      if (DAT_00527f88 != 0) {
        lVar13 = FUN_00462788(DAT_00526ce0,local_88,local_80,0x4000);
        if (-1 < lVar13) goto LAB_0046127c;
        if (DAT_00527f88 != 0) {
          FUN_00460f98();
        }
      }
    }
  }
  if ((DAT_00527f10 >> 1 & 1) != 0) {
                    /* try { // try from 00461480 to 004614a7 has its CatchHandler @ 004614fc */
    uVar14 = FUN_0045e928("/dev/console",0x101,0);
    if (-1 < (int)uVar14) {
      FUN_004297e0(uVar14,&LAB_004f5978,local_88 + lVar11);
      FUN_004024f0(uVar14 & 0xffffffff);
    }
  }
LAB_0046127c:
  do {
    iVar7 = DAT_00527f8c;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x527f8c,0x10);
    if (bVar6) {
      DAT_00527f8c = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (1 < iVar7) {
    CallSupervisor(0);
  }
  if (local_88 != local_78) {
    FUN_00437fd0(local_88,local_78,1 < iVar7,0);
  }
  return;
}

