// 功能：功能未能确认；可见对 xtables_strtoul 的调用。
// rea decompile_all
// name: FUN_001076bc
// address: 0x1076bc
// body: available
// range: 0x1076bc-0x10794b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001076bc(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  unkuint9 Var3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 auVar15 [12];
  long local_10;
  char *local_8;
  
  puVar13 = (undefined8 *)param_1[2];
  iVar10 = *(int *)(puVar13 + 1);
  uVar6 = FUN_00106edc(iVar10);
  if (7 < iVar10 - 1U) goto LAB_00107764;
  lVar14 = *(long *)(&DAT_00109798 + (ulong)(iVar10 - 1U) * 8);
  while( true ) {
    local_8 = "";
    puVar12 = (undefined8 *)(param_1[3] + (ulong)*(uint *)((long)puVar13 + 0x1c));
    uVar2 = 0;
    if (uVar6 != 0) {
      uVar2 = (ulong)puVar13[4] / uVar6;
    }
    uVar7 = (uint)uVar2;
    if (uVar7 == 0) {
      uVar7 = 2;
    }
    if (puVar13[4] == uVar2 * uVar6) break;
    uVar6 = (**(code **)(xt_params + 0x28))
                      (1,"%s: memory block does not have proper size\n","xtopt_parse_mint");
LAB_00107764:
    lVar14 = 0;
  }
  pcVar11 = (char *)*param_1;
  *(undefined1 *)((long)param_1 + 0x25) = 0;
  local_8 = pcVar11;
  do {
    uVar5 = (uint)*(byte *)((long)param_1 + 0x25);
    if (*(byte *)((long)param_1 + 0x25) == uVar7) {
      uVar5 = (**(code **)(xt_params + 0x28))
                        (2,"%s: Too many components for option \"--%s\" (max: %u)\n",param_1[1],
                         *puVar13,uVar7);
    }
    if ((*pcVar11 == '\0') || (*pcVar11 == ':')) {
      local_10 = lVar14;
      if (uVar5 != 1) {
        local_10 = 0;
      }
      local_8 = pcVar11;
LAB_001077d4:
      bVar1 = *(byte *)((long)param_1 + 0x25);
      Var3 = CONCAT18(bVar1,local_10);
      auVar15._9_3_ = 0;
      auVar15._0_9_ = Var3;
      lVar9 = param_1[2];
      if (bVar1 < 2) {
        iVar10 = *(int *)(lVar9 + 8);
        if (iVar10 != 5) goto LAB_001078c8;
        *(char *)((long)param_1 + (long)(int)(uint)bVar1 + 0x28) = (char)local_10;
      }
    }
    else {
      cVar4 = xtables_strtoul(pcVar11,&local_8,&local_10,0,lVar14);
      if (cVar4 == '\0') {
        (**(code **)(xt_params + 0x28))
                  (2,"%s: bad value for option \"--%s\" near \"%s\", or out of range (0-%ju).\n",
                   param_1[1],*puVar13,pcVar11,lVar14);
      }
      if ((*local_8 == '\0') || (*local_8 == ':')) goto LAB_001077d4;
      lVar9 = param_1[1];
      iVar10 = (int)*puVar13;
      auVar15 = (**(code **)(xt_params + 0x28))
                          (2,"%s: Argument to \"--%s\" has unexpected characters near \"%s\".\n");
LAB_001078c8:
      Var3 = auVar15._0_9_;
      iVar8 = auVar15._8_4_;
      if (iVar10 == 6) {
        *(short *)((long)param_1 + (long)iVar8 * 2 + 0x28) = auVar15._0_2_;
      }
      else if (iVar10 == 7) {
        *(int *)((long)param_1 + (long)iVar8 * 4 + 0x28) = auVar15._0_4_;
      }
      else if (iVar10 == 8) {
        param_1[(long)iVar8 + 5] = auVar15._0_8_;
      }
    }
    *(char *)((long)param_1 + 0x25) = (char)(Var3 >> 0x40) + '\x01';
    if ((*(uint *)(lVar9 + 0x18) >> 3 & 1) != 0) {
      iVar10 = *(int *)(lVar9 + 8);
      if (iVar10 == 5) {
        *(char *)puVar12 = (char)Var3;
      }
      else if (iVar10 == 6) {
        *(short *)puVar12 = (short)Var3;
      }
      else if (iVar10 == 7) {
        *(int *)puVar12 = (int)Var3;
      }
      else if (iVar10 == 8) {
        *puVar12 = (long)Var3;
      }
      lVar9 = FUN_00106edc(*(undefined4 *)(lVar9 + 8));
      puVar12 = (undefined8 *)((long)puVar12 + lVar9);
    }
    if (*local_8 == '\0') {
      return;
    }
    pcVar11 = local_8 + 1;
  } while( true );
}

