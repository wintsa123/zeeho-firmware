// 功能：功能未能确认；可见对 libconfig_yy_create_buffer、strbuf_append_string 的调用。
// rea decompile_all
// name: libconfig_yylex
// address: 0x10667c
// body: available
// range: 0x10667c-0x1076ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 449850a8c640bde12a31352291b1f1616eea8a669ac9a012b302c9233f340861
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 libconfig_yylex(long param_1,long *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long *plVar11;
  int *piVar12;
  size_t sVar13;
  void *pvVar14;
  void *pvVar15;
  long lVar16;
  char *pcVar17;
  byte *pbVar18;
  long *plVar19;
  FILE *pFVar20;
  undefined1 *unaff_x19;
  undefined8 *puVar21;
  long lVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  ulong unaff_x23;
  long lVar25;
  double dVar26;
  long local_8;
  
  param_2[0x12] = param_1;
  if ((int)param_2[9] == 0) {
    *(undefined4 *)(param_2 + 9) = 1;
    if (*(int *)((long)param_2 + 0x4c) == 0) {
      *(undefined4 *)((long)param_2 + 0x4c) = 1;
    }
    if (param_2[1] == 0) {
      param_2[1] = _stdin;
    }
    if (param_2[2] == 0) {
      param_2[2] = _stdout;
    }
    if ((param_2[5] == 0) || (*(long *)(param_2[5] + param_2[3] * 8) == 0)) {
      FUN_0010625c(param_2);
      lVar22 = param_2[5];
      unaff_x19 = (undefined1 *)(param_2[3] * 8);
      uVar7 = libconfig_yy_create_buffer(param_2[1],0x4000,param_2);
      *(undefined8 *)(unaff_x19 + lVar22) = uVar7;
    }
    FUN_00105e74(param_2);
  }
LAB_0010673c:
  pbVar18 = (byte *)param_2[8];
  *pbVar18 = *(byte *)(param_2 + 6);
  iVar3 = *(int *)((long)param_2 + 0x4c) + *(int *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28);
  pbVar24 = pbVar18;
LAB_00106780:
  do {
    pFVar20 = (FILE *)(ulong)(byte)(&DAT_00107f0c)[*pbVar18];
    if (*(short *)(&DAT_0010800c + (long)iVar3 * 2) != 0) {
      *(int *)(param_2 + 0xd) = iVar3;
      param_2[0xe] = (long)pbVar18;
    }
    while( true ) {
      lVar22 = (long)iVar3;
      plVar19 = (long *)(long)((int)*(short *)(&DAT_001081ee + lVar22 * 2) + (int)pFVar20);
      if (*(short *)(&DAT_001082d0 + (long)plVar19 * 2) == iVar3) break;
      iVar3 = (int)*(short *)(&DAT_001080da + lVar22 * 2);
      if (0x66 < *(short *)(&DAT_001080da + lVar22 * 2)) {
        pFVar20 = (FILE *)(ulong)(byte)(&DAT_001081bc)[(int)pFVar20];
      }
    }
    iVar3 = (int)*(short *)(&DAT_001084ca + (long)plVar19 * 2);
    pbVar18 = pbVar18 + 1;
  } while (*(short *)(&DAT_001084ca + (long)plVar19 * 2) != 0x66);
  iVar3 = (int)param_2[0xd];
  puVar23 = (undefined1 *)param_2[0xe];
LAB_001067dc:
  param_2[0x10] = (long)pbVar24;
  sVar1 = *(short *)(&DAT_0010800c + (long)iVar3 * 2);
  iVar3 = (int)sVar1;
  *(int *)(param_2 + 7) = (int)puVar23 - (int)pbVar24;
  *(undefined1 *)(param_2 + 6) = *puVar23;
  *puVar23 = 0;
  param_2[8] = (long)puVar23;
  if ((sVar1 != 0x2b) && (*(int *)(&DAT_001086c4 + (long)(int)sVar1 * 4) != 0)) {
    lVar25 = param_2[7];
    for (lVar22 = 0; (int)lVar22 < (int)lVar25; lVar22 = lVar22 + 1) {
      plVar19 = (long *)(ulong)*(byte *)(param_2[0x10] + lVar22);
      if (*(byte *)(param_2[0x10] + lVar22) == 10) {
        plVar19 = *(long **)(param_2[5] + param_2[3] * 8);
        uVar2 = *(int *)((long)plVar19 + 0x2c) + 1;
        pFVar20 = (FILE *)(ulong)uVar2;
        *(uint *)((long)plVar19 + 0x2c) = uVar2;
        *(undefined4 *)(plVar19 + 6) = 0;
      }
    }
  }
LAB_00106824:
  switch(iVar3) {
  case 0:
    goto switchD_0010683c_caseD_0;
  case 1:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar4 = 3;
    goto LAB_001068cc;
  case 2:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    goto LAB_00106904;
  case 3:
  case 4:
  case 0x15:
  case 0x16:
    goto switchD_0010683c_caseD_3;
  case 5:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar4 = 5;
    goto LAB_001068cc;
  case 6:
  case 0x11:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    strbuf_append_string(*param_2 + 0x158);
    goto LAB_0010673c;
  case 7:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    lVar22 = *param_2;
    uVar9 = 10;
    goto LAB_00106a84;
  case 8:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar9 = 0xd;
    lVar22 = *param_2;
    goto LAB_00106a84;
  case 9:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar9 = 9;
    lVar22 = *param_2;
    goto LAB_00106a84;
  case 10:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar9 = 0xc;
    lVar22 = *param_2;
    goto LAB_00106a84;
  case 0xb:
  case 0xe:
  case 0x12:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar9 = 0x5c;
    lVar22 = *param_2;
    goto LAB_00106a84;
  case 0xc:
  case 0x13:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar9 = 0x22;
    lVar22 = *param_2;
    goto LAB_00106a84;
  case 0xd:
    lVar22 = param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(lVar22 + (int)param_2[7] + -1) == '\n');
    }
    uVar9 = strtol((char *)(lVar22 + 2),(char **)0x0,0x10);
    lVar22 = *param_2;
    uVar9 = uVar9 & 0xffffffff;
LAB_00106a84:
    strbuf_append_char(lVar22 + 0x158,uVar9);
    goto LAB_0010673c;
  case 0xf:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    puVar21 = (undefined8 *)param_2[0x12];
    uVar7 = scanctx_take_string(*param_2);
    *puVar21 = uVar7;
    *(undefined4 *)((long)param_2 + 0x4c) = 1;
    uVar7 = 0x108;
    break;
  case 0x10:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar4 = 7;
    goto LAB_001068cc;
  case 0x14:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    local_8 = 0;
    pvVar14 = (void *)scanctx_take_string(*param_2);
    if (param_2[5] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2[5] + param_2[3] * 8);
    }
    unaff_x19 = (undefined1 *)scanctx_push_include(*param_2,uVar7,pvVar14,&local_8);
    free(pvVar14);
    if (unaff_x19 == (undefined1 *)0x0) {
      if (local_8 != 0) {
        plVar19 = (long *)*param_2;
LAB_00106c88:
        lVar22 = *plVar19;
        *(long *)(lVar22 + 0x30) = local_8;
        uVar7 = scanctx_current_filename();
        *(undefined8 *)(lVar22 + 0x38) = uVar7;
        lVar22 = *(long *)*param_2;
        uVar4 = libconfig_yyget_lineno(param_2);
        *(undefined4 *)(lVar22 + 0x40) = uVar4;
        return 0x115;
      }
    }
    else {
      param_2[1] = (long)unaff_x19;
      uVar7 = libconfig_yy_create_buffer(unaff_x19,0x4000,param_2);
      libconfig_yy_switch_to_buffer(uVar7,param_2);
    }
LAB_00106904:
    uVar4 = 1;
LAB_001068cc:
    *(undefined4 *)((long)param_2 + 0x4c) = uVar4;
    goto LAB_0010673c;
  case 0x17:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x10a;
    break;
  case 0x18:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x110;
    break;
  case 0x19:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x111;
    break;
  case 0x1a:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x112;
    break;
  case 0x1b:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    *(undefined4 *)param_2[0x12] = 1;
    goto LAB_00106dd0;
  case 0x1c:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    *(undefined4 *)param_2[0x12] = 0;
LAB_00106dd0:
    uVar7 = 0x102;
    break;
  case 0x1d:
    lVar22 = param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(lVar22 + (int)param_2[7] + -1) == '\n');
    }
    *(long *)param_2[0x12] = lVar22;
    uVar7 = 0x109;
    break;
  case 0x1e:
    pcVar17 = (char *)param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(pcVar17[(long)(int)param_2[7] + -1] == '\n');
    }
    dVar26 = atof(pcVar17);
    *(double *)param_2[0x12] = dVar26;
    uVar7 = 0x107;
    break;
  case 0x1f:
    lVar22 = param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(lVar22 + (int)param_2[7] + -1) == '\n');
    }
    lVar22 = parse_integer(lVar22,&local_8);
    if ((int)local_8 == 0) {
      return 0x115;
    }
    if (lVar22 + 0x80000000U < 0x100000000) {
      *(int *)param_2[0x12] = (int)lVar22;
      return 0x103;
    }
    *(long *)param_2[0x12] = lVar22;
    goto LAB_00106ef4;
  case 0x20:
    pcVar17 = (char *)param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(pcVar17[(long)(int)param_2[7] + -1] == '\n');
    }
    lVar8 = atoll(pcVar17);
    *(longlong *)param_2[0x12] = lVar8;
LAB_00106ef4:
    uVar7 = 0x105;
    break;
  case 0x21:
    pcVar17 = (char *)param_2[0x10];
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(pcVar17[(long)(int)param_2[7] + -1] == '\n');
    }
    uVar9 = strtoul(pcVar17,(char **)0x0,0x10);
    *(int *)param_2[0x12] = (int)uVar9;
    uVar7 = 0x104;
    break;
  case 0x22:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = parse_hex64();
    *(undefined8 *)param_2[0x12] = uVar7;
    uVar7 = 0x106;
    break;
  case 0x23:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x10c;
    break;
  case 0x24:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x10d;
    break;
  case 0x25:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x10e;
    break;
  case 0x26:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x10f;
    break;
  case 0x27:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x113;
    break;
  case 0x28:
    puVar10 = puVar23 + -1;
    *puVar23 = (char)param_2[6];
    param_2[0x10] = (long)pbVar24;
    param_2[8] = (long)puVar10;
    *(int *)(param_2 + 7) = (int)puVar10 - (int)pbVar24;
    *(undefined1 *)(param_2 + 6) = puVar23[-1];
    puVar23[-1] = 0;
    param_2[8] = (long)puVar10;
    goto switchD_0010683c_caseD_3;
  case 0x29:
    if (0 < (int)param_2[7]) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
    }
    uVar7 = 0x114;
    break;
  case 0x2a:
    iVar3 = (int)param_2[7];
    pvVar14 = (void *)param_2[0x10];
    if (0 < iVar3) {
      *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
           (uint)(*(char *)((long)pvVar14 + ((long)iVar3 - 1U)) == '\n');
    }
    fwrite(pvVar14,(long)iVar3,1,(FILE *)param_2[2]);
    goto LAB_0010673c;
  case 0x2b:
    lVar22 = param_2[0x10];
    *puVar23 = (char)param_2[6];
    uVar2 = ((int)puVar23 - (int)lVar22) - 1;
    unaff_x23 = (ulong)uVar2;
    plVar11 = *(long **)(param_2[5] + param_2[3] * 8);
    if ((int)plVar11[7] == 0) {
      *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)plVar11 + 0x1c);
      *plVar11 = param_2[1];
      *(undefined4 *)(plVar11 + 7) = 1;
    }
    pFVar20 = (FILE *)plVar11[1];
    unaff_x19 = (undefined1 *)param_2[8];
    plVar19 = (long *)param_2[0x10];
    if (pFVar20->_shortbuf + (long)*(int *)((long)param_2 + 0x34) + -0x83 < unaff_x19) {
      if (unaff_x19 <= pFVar20->_shortbuf + (long)*(int *)((long)param_2 + 0x34) + -0x82)
      goto LAB_0010735c;
      pcVar17 = "fatal flex scanner internal error--end of buffer missed";
      goto LAB_00107358;
    }
    unaff_x23 = (long)plVar19 + (long)(int)uVar2;
    param_2[8] = unaff_x23;
    iVar3 = FUN_00105dc4(param_2);
    if (*(short *)(&DAT_0010800c + (long)iVar3 * 2) != 0) {
      *(int *)(param_2 + 0xd) = iVar3;
      param_2[0xe] = param_2[8];
    }
    while( true ) {
      pFVar20 = (FILE *)(long)iVar3;
      plVar19 = (long *)(long)(*(short *)(&DAT_001081ee + (long)pFVar20 * 2) + 1);
      if (iVar3 == *(short *)(&DAT_001082d0 + (long)plVar19 * 2)) break;
      iVar3 = (int)*(short *)(&DAT_001080da + (long)pFVar20 * 2);
    }
    pbVar24 = (byte *)param_2[0x10];
    sVar1 = *(short *)(&DAT_001084ca + (long)plVar19 * 2);
    iVar3 = (int)sVar1;
    if ((sVar1 == 0x66) || (sVar1 == 0)) goto LAB_0010688c;
    pbVar18 = (byte *)(param_2[8] + 1);
    param_2[8] = (long)pbVar18;
    goto LAB_00106780;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
    local_8 = 0;
    lVar22 = scanctx_next_include_file(*param_2);
    if (lVar22 == 0) {
      plVar19 = (long *)*param_2;
      if (local_8 != 0) goto LAB_00106c88;
      puVar23 = (undefined1 *)scanctx_pop_include();
      if (puVar23 == (undefined1 *)0x0) {
        return 0;
      }
      if (param_2[5] == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(param_2[5] + param_2[3] * 8);
      }
      libconfig_yy_delete_buffer(uVar7,param_2);
      unaff_x19 = puVar23;
    }
    else {
      param_2[1] = lVar22;
      if (param_2[5] == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(param_2[5] + param_2[3] * 8);
      }
      libconfig_yy_delete_buffer(uVar7,param_2);
      puVar23 = (undefined1 *)libconfig_yy_create_buffer(param_2[1],0x4000,param_2);
    }
    libconfig_yy_switch_to_buffer(puVar23,param_2);
    goto LAB_0010673c;
  default:
    goto switchD_0010683c_default;
  }
  return uVar7;
switchD_0010683c_default:
  pcVar17 = "fatal flex scanner internal error--no action found";
LAB_00107358:
  plVar11 = (long *)FUN_00105ea8(pcVar17);
LAB_0010735c:
  unaff_x19 = unaff_x19 + -(long)plVar19;
  if (*(int *)((long)plVar11 + 0x34) == 0) {
    if (unaff_x19 != (undefined1 *)0x1) goto LAB_00107370;
    goto LAB_001076bc;
  }
  uVar2 = (int)unaff_x19 - 1;
  unaff_x19 = (undefined1 *)(ulong)uVar2;
  for (lVar22 = 0; (int)lVar22 < (int)uVar2; lVar22 = lVar22 + 1) {
    pFVar20->_shortbuf[lVar22 + -0x83] = *(char *)((long)plVar19 + lVar22);
  }
  lVar22 = *(long *)(param_2[5] + param_2[3] * 8);
  if (*(int *)(lVar22 + 0x38) == 2) {
    *(undefined4 *)((long)param_2 + 0x34) = 0;
    *(undefined4 *)(lVar22 + 0x1c) = 0;
  }
  else {
    iVar3 = *(int *)(lVar22 + 0x18) - uVar2;
    while( true ) {
      iVar3 = iVar3 + -1;
      pFVar20 = (FILE *)0x8;
      lVar22 = *(long *)(param_2[5] + param_2[3] * 8);
      if (0 < iVar3) break;
      pvVar14 = *(void **)(lVar22 + 8);
      lVar25 = param_2[8];
      if (*(int *)(lVar22 + 0x20) == 0) {
        *(undefined8 *)(lVar22 + 8) = 0;
      }
      else {
        iVar3 = *(int *)(lVar22 + 0x18);
        if (iVar3 < 1) {
          iVar3 = iVar3 / 8 + iVar3;
        }
        else {
          iVar3 = iVar3 << 1;
        }
        *(int *)(lVar22 + 0x18) = iVar3;
        plVar19 = param_2;
        pvVar15 = libconfig_yyrealloc(pvVar14,(long)(*(int *)(lVar22 + 0x18) + 2));
        *(void **)(lVar22 + 8) = pvVar15;
      }
      pFVar20 = (FILE *)0x8;
      if (*(long *)(lVar22 + 8) == 0) {
        pcVar17 = "fatal error - scanner input buffer overflow";
        goto LAB_00107358;
      }
      lVar16 = *(long *)(param_2[5] + param_2[3] * 8);
      param_2[8] = *(long *)(lVar22 + 8) + (long)((int)lVar25 - (int)pvVar14);
      iVar3 = *(int *)(lVar16 + 0x18) - uVar2;
    }
    if (0x2000 < iVar3) {
      iVar3 = 0x2000;
    }
    if (*(int *)(lVar22 + 0x24) == 0) {
      piVar12 = __errno_location();
      *piVar12 = 0;
      while( true ) {
        pFVar20 = (FILE *)param_2[1];
        plVar19 = (long *)(long)iVar3;
        sVar13 = fread((void *)(*(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) +
                               (long)(int)uVar2),1,(size_t)(long)iVar3,pFVar20);
        *(int *)((long)param_2 + 0x34) = (int)sVar13;
        if (((int)sVar13 != 0) || (iVar5 = ferror((FILE *)param_2[1]), iVar5 == 0)) break;
        if (*piVar12 != 4) goto LAB_001076f4;
        pFVar20 = (FILE *)param_2[1];
        *piVar12 = 0;
        clearerr(pFVar20);
      }
    }
    else {
      lVar22 = 0;
      do {
        iVar5 = (int)lVar22;
        iVar6 = _IO_getc((_IO_FILE *)param_2[1]);
        if (iVar6 == -1) {
          iVar3 = ferror((FILE *)param_2[1]);
          if (iVar3 != 0) goto LAB_001076f4;
          break;
        }
        plVar19 = (long *)((int)uVar2 + lVar22);
        iVar5 = iVar5 + 1;
        pFVar20 = *(FILE **)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
        if (iVar6 == 10) {
          *(undefined1 *)((long)plVar19 + (long)(pFVar20->_shortbuf + -0x83)) = 10;
          break;
        }
        *(char *)((long)plVar19 + (long)(pFVar20->_shortbuf + -0x83)) = (char)iVar6;
        lVar22 = lVar22 + 1;
      } while ((int)lVar22 < iVar3);
      *(int *)((long)param_2 + 0x34) = iVar5;
    }
    *(undefined4 *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x1c) =
         *(undefined4 *)((long)param_2 + 0x34);
  }
  if (*(int *)((long)param_2 + 0x34) == 0) {
    if (uVar2 == 0) {
      iVar3 = 1;
      libconfig_yyrestart(param_2[1],param_2);
    }
    else {
      iVar3 = 2;
      *(undefined4 *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x38) = 2;
    }
  }
  else {
    iVar3 = 0;
  }
  plVar19 = (long *)param_2[3];
  pFVar20 = *(FILE **)(param_2[5] + (long)plVar19 * 8);
  iVar5 = uVar2 + *(int *)((long)param_2 + 0x34);
  if (iVar5 <= *(int *)&pFVar20->_IO_read_base) goto LAB_00107640;
  iVar5 = iVar5 + (*(int *)((long)param_2 + 0x34) >> 1);
  plVar19 = param_2;
  pcVar17 = libconfig_yyrealloc(pFVar20->_IO_read_ptr,(long)iVar5);
  lVar22 = param_2[3];
  pFVar20->_IO_read_ptr = pcVar17;
  lVar22 = *(long *)(param_2[5] + lVar22 * 8);
  if (*(long *)(lVar22 + 8) == 0) {
    pcVar17 = "out of dynamic memory in yy_get_next_buffer()";
    goto LAB_00107358;
  }
  *(int *)(lVar22 + 0x18) = iVar5 + -2;
LAB_00107640:
  uVar2 = uVar2 + *(int *)((long)param_2 + 0x34);
  unaff_x19 = (undefined1 *)(ulong)uVar2;
  lVar22 = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
  *(uint *)((long)param_2 + 0x34) = uVar2;
  *(undefined1 *)(lVar22 + (int)uVar2) = 0;
  *(undefined1 *)
   (*(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) + (long)*(int *)((long)param_2 + 0x34) + 1
   ) = 0;
  lVar22 = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8);
  param_2[0x10] = lVar22;
  if (iVar3 == 1) goto LAB_001076bc;
  if (iVar3 == 2) {
LAB_00107370:
    param_2[8] = *(long *)(*(long *)(param_2[5] + param_2[3] * 8) + 8) +
                 (long)*(int *)((long)param_2 + 0x34);
    iVar3 = FUN_00105dc4(param_2);
    puVar23 = (undefined1 *)param_2[8];
    pbVar24 = (byte *)param_2[0x10];
    goto LAB_001067dc;
  }
  unaff_x23 = lVar22 + (int)unaff_x23;
  param_2[8] = unaff_x23;
  iVar3 = FUN_00105dc4(param_2);
  pbVar24 = (byte *)param_2[0x10];
  pbVar18 = (byte *)param_2[8];
  goto LAB_00106780;
LAB_001076f4:
  pcVar17 = "input in flex scanner failed";
  goto LAB_00107358;
LAB_001076bc:
  param_2[8] = param_2[0x10];
  *(undefined4 *)(param_2 + 10) = 0;
  iVar3 = (*(int *)((long)param_2 + 0x4c) + -1) / 2 + 0x2c;
  goto LAB_00106824;
switchD_0010683c_caseD_3:
  if (0 < (int)param_2[7]) {
    *(uint *)(*(long *)(param_2[5] + param_2[3] * 8) + 0x28) =
         (uint)(*(char *)(param_2[0x10] + (long)(int)param_2[7] + -1) == '\n');
  }
  goto LAB_0010673c;
switchD_0010683c_caseD_0:
  *puVar23 = (char)param_2[6];
LAB_0010688c:
  iVar3 = (int)param_2[0xd];
  puVar23 = (undefined1 *)param_2[0xe];
  goto LAB_001067dc;
}

