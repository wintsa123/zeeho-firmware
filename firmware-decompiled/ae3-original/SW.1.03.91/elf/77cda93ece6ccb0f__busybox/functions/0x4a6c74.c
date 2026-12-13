// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_004a6c74
// address: 0x4a6c74
// body: available
// range: 0x4a6c74-0x4a70e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a6c74(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  long unaff_x25;
  char local_9;
  undefined8 local_8;
  
  local_9 = '\0';
  lVar13 = FUN_00402050(param_1,0x3a);
  if (lVar13 != 0) {
    puVar1 = param_2 + 2;
    puVar2 = param_2 + 1;
    iVar10 = FUN_00429850(param_1,"%u:%u%c",puVar1,puVar2,&local_9);
    if (1 < iVar10) goto LAB_004a6db4;
    puVar3 = param_2 + 4;
    puVar4 = param_2 + 3;
    iVar10 = FUN_00429850(param_1,"%u.%u-%u:%u%c",puVar3,puVar4,puVar1,puVar2,&local_9);
    if (iVar10 < 4) {
      iVar10 = FUN_00429850(param_1,&DAT_0050c5d1,param_2 + 5,puVar3,puVar4,puVar1,puVar2,&local_9);
      if ((iVar10 < 5) &&
         (iVar10 = FUN_00429850(param_1,&DAT_0050c5e2,param_2 + 5,puVar3,puVar4,puVar1,puVar2,
                                &local_9), iVar10 < 5)) {
        pcVar14 = (char *)FUN_0043e9f8(param_1,"%b %d %T %Y",param_2);
        if (pcVar14 == (char *)0x0) goto LAB_004a6da4;
        cVar6 = *pcVar14;
        goto LAB_004a6da0;
      }
      param_2[5] = param_2[5] + -0x76c;
    }
    param_2[4] = param_2[4] + -1;
    goto LAB_004a6db4;
  }
  lVar15 = FUN_00401f70(param_1,0x2d);
  lVar13 = unaff_x25;
  if (lVar15 != 0) {
    iVar10 = FUN_00429850(param_1,&DAT_0050c5ff,param_2 + 5,param_2 + 4,param_2 + 3,param_2 + 2,
                          &local_9);
    if ((3 < iVar10) ||
       (iVar10 = FUN_00429850(param_1,"%u-%u-%u%c",param_2 + 5,param_2 + 4,param_2 + 3,&local_9),
       2 < iVar10)) {
      param_2[5] = param_2[5] + -0x76c;
      param_2[4] = param_2[4] + -1;
      goto LAB_004a70c4;
    }
  }
  if (*param_1 == '@') {
    local_8 = FUN_004a7320(param_1 + 1,0,10);
    if ((*DAT_00529350 == 0) && (lVar15 = FUN_0043bd50(&local_8), lVar15 != 0)) {
      FUN_00401d00(param_2,lVar15,0x38);
      return;
    }
    local_9 = '1';
    goto LAB_004a70c4;
  }
  puVar1 = param_2 + 1;
  iVar10 = FUN_00402160(param_1,0x2e);
  iVar10 = iVar10 - (int)param_1;
  uVar5 = param_2[5];
  if (iVar10 == 2) {
    iVar11 = FUN_00429850(param_1,"%2u%c",puVar1,&local_9);
    bVar9 = iVar11 == 0;
    bVar8 = false;
LAB_004a6f3c:
    if (!bVar9 && iVar11 < 0 == bVar8) goto LAB_004a7094;
LAB_004a7044:
    if (iVar10 != 0xc) goto LAB_004a6da4;
    iVar10 = FUN_00429850(param_1,"%4u%2u%2u%2u%2u%c",param_2 + 5,param_2 + 4,param_2 + 3,
                          param_2 + 2,puVar1,&local_9);
    if (iVar10 < 5) goto LAB_004a6da4;
    param_2[5] = param_2[5] + -0x76c;
  }
  else {
    puVar2 = param_2 + 2;
    if (iVar10 == 4) {
      iVar12 = FUN_00429850(param_1,&DAT_0050c621,puVar2,puVar1,&local_9);
      bVar8 = SBORROW4(iVar12,1);
      iVar11 = iVar12 + -1;
      bVar9 = iVar12 == 1;
      goto LAB_004a6f3c;
    }
    puVar3 = param_2 + 3;
    if (iVar10 == 6) {
      iVar10 = FUN_00429850(param_1,&DAT_0050c61e,puVar3,puVar2,puVar1,&local_9);
      if (iVar10 < 3) goto LAB_004a6da4;
      goto LAB_004a7094;
    }
    if (iVar10 != 8) {
      if (iVar10 == 10) {
        iVar10 = FUN_00429850(param_1,&DAT_0050c618,param_2 + 5,param_2 + 4,puVar3,puVar2,puVar1,
                              &local_9);
        if (iVar10 < 5) goto LAB_004a6da4;
        param_2[4] = param_2[4] + -1;
        if (0x31 < (int)uVar5) {
          uVar7 = param_2[5] + (uVar5 / 100) * 100;
          param_2[5] = uVar7;
          if (uVar7 < uVar5 - 0x32) {
            param_2[5] = uVar7 + 100;
          }
          if (uVar5 + 0x32 < (uint)param_2[5]) {
            param_2[5] = param_2[5] - 100;
          }
        }
        goto LAB_004a7094;
      }
      goto LAB_004a7044;
    }
    iVar10 = FUN_00429850(param_1,&DAT_0050c61b,param_2 + 4,puVar3,puVar2,puVar1,&local_9);
    if (iVar10 < 4) goto LAB_004a6da4;
  }
  param_2[4] = param_2[4] + -1;
LAB_004a7094:
  *param_2 = 0;
  if (local_9 != '.') goto LAB_004a70c4;
  lVar15 = FUN_00401f70(param_1);
  do {
    iVar10 = FUN_00429850(lVar15 + 1,&DAT_0050c608,param_2,&local_9);
    if (iVar10 == 1) {
      local_9 = '\0';
    }
LAB_004a70c4:
    do {
      cVar6 = local_9;
LAB_004a6da0:
      if (cVar6 == '\0') {
        return;
      }
LAB_004a6da4:
      FUN_004a50f4("invalid date \'%s\'",param_1);
LAB_004a6db4:
      lVar15 = lVar13;
    } while (local_9 != ':');
  } while( true );
}

