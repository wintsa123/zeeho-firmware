// 功能：功能未能确认；可见对 getIndexFromShandle、gettimeofday 的调用。
// rea decompile_all
// name: FUN_002f400c
// address: 0x2f400c
// body: available
// range: 0x2f400c-0x2f4673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f400c(long param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  undefined8 uVar7;
  code *pcVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long extraout_x8;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  long extraout_x12;
  long lVar14;
  uint param5;
  long lVar15;
  long lVar16;
  FILE *pFVar17;
  long unaff_x29;
  undefined1 auVar18 [16];
  
  lVar14 = *param_2;
  bVar9 = getIndexFromShandle(lVar14,**(undefined1 **)(param_1 + 8));
  param5 = (uint)bVar9;
  if (1 < bVar9) {
    cVar10 = ap_is_log_enable();
    if (cVar10 == '\0') {
      return;
    }
    iVar11 = get_log_level();
    if (iVar11 < 1) {
      return;
    }
    pcVar1 = (char *)(unaff_x29 + 0x110);
    *(undefined8 *)(unaff_x29 + 0x100) = 0;
    *(undefined8 *)(unaff_x29 + 0x108) = 0;
    *(undefined8 *)(unaff_x29 + 0xd0) = 0;
    *(undefined8 *)(unaff_x29 + 0xd8) = 0;
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    *(undefined8 *)(unaff_x29 + 0xf0) = 0;
    *(undefined8 *)(unaff_x29 + 0xf8) = 0;
    memset(pcVar1,0,0x200);
    pcVar2 = (char *)(unaff_x29 + 0xd0);
    gettimeofday((timeval *)(unaff_x29 + 0x88),(__timezone_ptr_t)0x0);
    localtime_r((time_t *)(unaff_x29 + 0x88),(tm *)(unaff_x29 + 0x98));
    snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",*(int *)(unaff_x29 + 0xac) + 0x76c,
             *(int *)(unaff_x29 + 0xa8) + 1,*(int *)(unaff_x29 + 0xa4),*(int *)(unaff_x29 + 0xa0),
             *(int *)(unaff_x29 + 0x9c),*(int *)(unaff_x29 + 0x98),
             *(long *)(unaff_x29 + 0x90) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s connection not found list:%d shandle:%d%s",pcVar2,
            "goc Stack","handleA2dpStartInd",(uint)*(byte *)(param_1 + 3),
            (uint)**(byte **)(param_1 + 8),"\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s connection not found list:%d shandle:%d",pcVar2,
             "goc Stack","handleA2dpStartInd",(uint)*(byte *)(param_1 + 3),
             (uint)**(byte **)(param_1 + 8));
    printf_file_limit_size(pcVar1);
    return;
  }
  cVar10 = ap_is_log_enable();
  if ((cVar10 == '\0') || (iVar11 = get_log_level(), iVar11 < 2)) {
    lVar16 = (long)(int)(uint)bVar9;
    lVar15 = lVar14 + (lVar16 + 0x3e) * 8;
  }
  else {
    pcVar1 = (char *)(unaff_x29 + 0x110);
    *(undefined8 *)(unaff_x29 + 0x100) = 0;
    *(undefined8 *)(unaff_x29 + 0x108) = 0;
    *(undefined8 *)(unaff_x29 + 0xd0) = 0;
    *(undefined8 *)(unaff_x29 + 0xd8) = 0;
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    *(undefined8 *)(unaff_x29 + 0xf0) = 0;
    *(undefined8 *)(unaff_x29 + 0xf8) = 0;
    memset(pcVar1,0,0x200);
    pcVar2 = (char *)(unaff_x29 + 0xd0);
    lVar16 = (long)(int)param5;
    gettimeofday((timeval *)(unaff_x29 + 0x88),(__timezone_ptr_t)0x0);
    localtime_r((time_t *)(unaff_x29 + 0x88),(tm *)(unaff_x29 + 0x98));
    snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",*(int *)(unaff_x29 + 0xac) + 0x76c,
             *(int *)(unaff_x29 + 0xa8) + 1,*(int *)(unaff_x29 + 0xa4),*(int *)(unaff_x29 + 0xa0),
             *(int *)(unaff_x29 + 0x9c),*(int *)(unaff_x29 + 0x98),
             *(long *)(unaff_x29 + 0x90) / 1000);
    lVar15 = lVar14 + (lVar16 + 0x3e) * 8;
    if (lVar15 == 0) {
      pcVar8 = (code *)PTR_006ef9f0;
      pFVar17 = _stdout;
      lVar12 = (*pcVar8)(&PTR_006ef9f0);
      lVar13 = tpidr_el0;
      pcVar3 = (char *)(lVar13 + lVar12);
      builtin_strncpy((char *)(lVar13 + lVar12),"null",4);
      pcVar3[1] = 'u';
      pcVar3[2] = 'l';
      pcVar3[3] = 'l';
      pcVar3[4] = '\0';
      bVar5 = *(byte *)(param_1 + 3);
      builtin_strncpy((char *)(unaff_x29 + 0x60),"null",4);
      *(long *)(unaff_x29 + 0x68) = lVar13;
      *(char **)(unaff_x29 + 0x70) = "][%s] : filter_sbc: channels..............%i";
      *(undefined8 *)(unaff_x29 + 0x78) = 0x59e000;
      fprintf(pFVar17,"[%s]: [I][%s] : %s addr:%s list:%d%s",pcVar2,"goc Stack","handleA2dpStartInd"
              ,pcVar3,(uint)bVar5,"\n");
      *(undefined4 *)pcVar3 = *(undefined4 *)(unaff_x29 + 0x60);
      pcVar3[1] = 'u';
      pcVar3[2] = 'l';
      pcVar3[3] = 'l';
      pcVar3[4] = '\0';
    }
    else {
      lVar13 = lVar14 + (ulong)bVar9 * 8;
      uVar7 = tpidr_el0;
      pcVar8 = (code *)PTR_006ef9f0;
      pFVar17 = _stdout;
      lVar12 = (*pcVar8)(", idle state,not connected",&PTR_006ef9f0);
      pcVar3 = (char *)(extraout_x10 + lVar12);
      uVar4 = *(uint *)(lVar13 + 0x1f0);
      bVar5 = *(byte *)(lVar13 + 500);
      uVar6 = *(ushort *)(lVar13 + 0x1f6);
      *(long *)(unaff_x29 + 0x60) = extraout_x10;
      *(char **)(unaff_x29 + 0x68) = (char *)(extraout_x8 + 0x120);
      *(FILE **)(unaff_x29 + 0x78) = pFVar17;
      snprintf(pcVar3,0x14,(char *)(extraout_x8 + 0x120),(ulong)uVar6,(ulong)bVar5,(ulong)uVar4);
      pFVar17 = *(FILE **)(unaff_x29 + 0x78);
      bVar5 = *(byte *)(param_1 + 3);
      *(char **)(unaff_x29 + 0x70) = "][%s] : filter_sbc: channels..............%i";
      *(undefined8 *)(unaff_x29 + 0x78) = 0x59e000;
      fprintf(pFVar17,"[%s]: [I][%s] : %s addr:%s list:%d%s",pcVar2,"goc Stack","handleA2dpStartInd"
              ,pcVar3,(uint)bVar5,"\n");
      snprintf(pcVar3,0x14,*(char **)(unaff_x29 + 0x68),(ulong)*(ushort *)(lVar13 + 0x1f6),
               (ulong)*(byte *)(lVar13 + 500),(ulong)*(uint *)(lVar13 + 0x1f0));
    }
    pcVar8 = (code *)PTR_006ef9f0;
    lVar13 = (*pcVar8)(&PTR_006ef9f0);
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s addr:%s list:%d",pcVar2,(char *)(extraout_x11 + 0xee8)
             ,(char *)(extraout_x12 + 0xa88),(char *)(extraout_x10_00 + lVar13),
             (uint)*(byte *)(param_1 + 3));
    printf_file_limit_size(pcVar1);
  }
  *(byte *)(lVar14 + 0x10) = bVar9;
  ap_send_a2dp_streaming(lVar15,1);
  cVar10 = ap_is_log_enable();
  if ((cVar10 != '\0') && (iVar11 = get_log_level(), 1 < iVar11)) {
    lVar14 = lVar14 + lVar16 * 8;
    pcVar1 = (char *)(unaff_x29 + 0x110);
    pcVar2 = (char *)(unaff_x29 + 0xd0);
    *(undefined8 *)(unaff_x29 + 0x100) = 0;
    *(undefined8 *)(unaff_x29 + 0x108) = 0;
    *(undefined8 *)(unaff_x29 + 0xd0) = 0;
    *(undefined8 *)(unaff_x29 + 0xd8) = 0;
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    *(undefined8 *)(unaff_x29 + 0xf0) = 0;
    *(undefined8 *)(unaff_x29 + 0xf8) = 0;
    memset(pcVar1,0,0x200);
    gettimeofday((timeval *)(unaff_x29 + 0x88),(__timezone_ptr_t)0x0);
    lVar16 = tpidr_el0;
    localtime_r((time_t *)(unaff_x29 + 0x88),(tm *)(unaff_x29 + 0x98));
    snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",*(int *)(unaff_x29 + 0xac) + 0x76c,
             *(int *)(unaff_x29 + 0xa8) + 1,*(int *)(unaff_x29 + 0xa4),*(int *)(unaff_x29 + 0xa0),
             *(int *)(unaff_x29 + 0x9c),*(int *)(unaff_x29 + 0x98),
             *(long *)(unaff_x29 + 0x90) / 1000);
    pcVar8 = (code *)PTR_006ef9f0;
    auVar18 = (*pcVar8)(&PTR_006ef9f0,&PTR_CsrBtBslInit_006e6000);
    pcVar3 = (char *)(lVar16 + auVar18._0_8_);
    pFVar17 = (FILE *)**(undefined8 **)(auVar18._8_8_ + 0x908);
    snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar14 + 0x1f6),
             (uint)*(byte *)(lVar14 + 500),*(uint *)(lVar14 + 0x1f0));
    fprintf(pFVar17,"[%s]: [I][%s] : %s connection:%d addr:%s shandle:0x%X%s",pcVar2,"goc Stack",
            "handleA2dpStartInd",param5,pcVar3,(uint)**(byte **)(param_1 + 8),"\n");
    snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar14 + 0x1f6),
             (uint)*(byte *)(lVar14 + 500),*(uint *)(lVar14 + 0x1f0));
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s connection:%d addr:%s shandle:0x%X",pcVar2,"goc Stack"
             ,"handleA2dpStartInd",param5,pcVar3,(uint)**(byte **)(param_1 + 8));
    printf_file_limit_size(pcVar1);
  }
  iVar11 = ap_get_module();
  if (iVar11 < 0x8417) {
    if ((iVar11 < 0x8414) && (2 < iVar11 - 0x8410U)) goto LAB_002f4244;
  }
  else if (iVar11 < 0x8c04) {
    if ((iVar11 < 0x8c01) && (iVar11 != 0x8418)) goto LAB_002f4244;
  }
  else if (iVar11 != 0x8d01) goto LAB_002f4244;
  Bcm_Send_HCI_High_priority_Connection(1,lVar15);
LAB_002f4244:
  start_get_play_status();
  play_key_time = get_time_ms();
  return;
}

