// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002bd008
// address: 0x2bd008
// body: available
// range: 0x2bd008-0x2bd73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002bd008(uint *param_1,long *param_2)

{
  char *param0;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  FILE *param0_00;
  char cVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long unaff_x29;
  undefined1 auVar13 [16];
  
  lVar11 = *param_2;
  if (lVar11 == 0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar7 = get_log_level();
    if (iVar7 < 1) {
      return 0;
    }
    *(undefined8 *)(unaff_x29 + 0xb0) = 0;
    *(undefined8 *)(unaff_x29 + 0xb8) = 0;
    *(undefined8 *)(unaff_x29 + 0xc0) = 0;
    *(undefined8 *)(unaff_x29 + 200) = 0;
    *(undefined8 *)(unaff_x29 + 0xd0) = 0;
    *(undefined8 *)(unaff_x29 + 0xd8) = 0;
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    memset((void *)(unaff_x29 + 0xf0),0,0x200);
    gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
    localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
    snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
             *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
             *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s avrcp stack not start%s",(char *)(unaff_x29 + 0xb0),
            "goc Stack","avrcp_get_absolute_volume","\n");
    pcVar10 = "[%s]: [E][%s] : %s avrcp stack not start";
    goto LAB_002bd494;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_002bd03c;
LAB_002bd260:
    uVar8 = (ulong)*(byte *)(lVar11 + 0xc);
    if (*(char *)(lVar11 + uVar8 * 0x310 + 0x21) != '\x02') {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      *(undefined8 *)(unaff_x29 + 0xb0) = 0;
      *(undefined8 *)(unaff_x29 + 0xb8) = 0;
      *(undefined8 *)(unaff_x29 + 0xc0) = 0;
      *(undefined8 *)(unaff_x29 + 200) = 0;
      *(undefined8 *)(unaff_x29 + 0xd0) = 0;
      *(undefined8 *)(unaff_x29 + 0xd8) = 0;
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      memset((void *)(unaff_x29 + 0xf0),0,0x200);
      gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
      localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
      snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
               *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
               *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)(unaff_x29 + 0xb0),
              "goc Stack","avrcp_get_absolute_volume","\n");
      pcVar10 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_002bd494;
    }
  }
  else {
    pcVar10 = (char *)(unaff_x29 + 0xf0);
    param0 = (char *)(unaff_x29 + 0xb0);
    *(undefined8 *)(unaff_x29 + 0xb0) = 0;
    *(undefined8 *)(unaff_x29 + 0xb8) = 0;
    *(undefined8 *)(unaff_x29 + 0xc0) = 0;
    *(undefined8 *)(unaff_x29 + 200) = 0;
    *(undefined8 *)(unaff_x29 + 0xd0) = 0;
    *(undefined8 *)(unaff_x29 + 0xd8) = 0;
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    memset(pcVar10,0,0x200);
    gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
    localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
    snprintf(param0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",*(int *)(unaff_x29 + 0x8c) + 0x76c,
             *(int *)(unaff_x29 + 0x88) + 1,*(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),
             *(int *)(unaff_x29 + 0x7c),*(int *)(unaff_x29 + 0x78),
             *(long *)(unaff_x29 + 0x70) / 1000);
    param0_00 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006f50e0;
      auVar13 = (*pcVar4)(&PTR_006f50e0,"null");
      pcVar1 = (char *)(lVar12 + auVar13._0_8_);
      uVar2 = *auVar13._8_8_;
      uVar3 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(param0_00,"[%s]: [I][%s] : %s %s%s",param0,"goc Stack","avrcp_get_absolute_volume",
              pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006f50e0;
      lVar9 = (*pcVar4)(&PTR_006f50e0);
      pcVar1 = (char *)(lVar12 + lVar9);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0_00,"[%s]: [I][%s] : %s %s%s",param0,"goc Stack","avrcp_get_absolute_volume",
              pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006f50e0;
    lVar9 = (*pcVar4)(&PTR_006f50e0);
    snprintf(pcVar10,0x200,"[%s]: [I][%s] : %s %s",param0,"goc Stack","avrcp_get_absolute_volume",
             (char *)(lVar12 + lVar9));
    printf_file_limit_size(pcVar10);
    if (param_1 == (uint *)0x0) goto LAB_002bd260;
LAB_002bd03c:
    bVar6 = avrcp_get_connection(param_1);
    if (bVar6 == 0xff) {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      *(undefined8 *)(unaff_x29 + 0xb0) = 0;
      *(undefined8 *)(unaff_x29 + 0xb8) = 0;
      *(undefined8 *)(unaff_x29 + 0xc0) = 0;
      *(undefined8 *)(unaff_x29 + 200) = 0;
      *(undefined8 *)(unaff_x29 + 0xd0) = 0;
      *(undefined8 *)(unaff_x29 + 0xd8) = 0;
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      memset((void *)(unaff_x29 + 0xf0),0,0x200);
      gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
      localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
      snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
               *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
               *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)(unaff_x29 + 0xb0),
              "goc Stack","avrcp_get_absolute_volume","\n");
      pcVar10 = "[%s]: [E][%s] : %s connection not found";
      goto LAB_002bd494;
    }
    *(byte *)(lVar11 + 0xc) = bVar6;
    uVar8 = (ulong)(int)(uint)bVar6;
  }
  if (*(char *)(lVar11 + uVar8 * 0x310 + 800) == '\0') {
    ap_send_absolute_volume
              (0,*(undefined1 *)(lVar11 + (ulong)*(byte *)(lVar11 + 0xc) * 0x310 + 0x24));
    return 1;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
    return 0;
  }
  *(undefined8 *)(unaff_x29 + 0xb0) = 0;
  *(undefined8 *)(unaff_x29 + 0xb8) = 0;
  *(undefined8 *)(unaff_x29 + 0xc0) = 0;
  *(undefined8 *)(unaff_x29 + 200) = 0;
  *(undefined8 *)(unaff_x29 + 0xd0) = 0;
  *(undefined8 *)(unaff_x29 + 0xd8) = 0;
  *(undefined8 *)(unaff_x29 + 0xe0) = 0;
  *(undefined8 *)(unaff_x29 + 0xe8) = 0;
  memset((void *)(unaff_x29 + 0xf0),0,0x200);
  gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
  localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
  snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
           *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
           *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
           *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : %s cmdPending%s",(char *)(unaff_x29 + 0xb0),"goc Stack",
          "avrcp_get_absolute_volume","\n");
  pcVar10 = "[%s]: [E][%s] : %s cmdPending";
LAB_002bd494:
  snprintf((char *)(unaff_x29 + 0xf0),0x200,pcVar10,unaff_x29 + 0xb0,"goc Stack",
           "avrcp_get_absolute_volume");
  printf_file_limit_size((char *)(unaff_x29 + 0xf0));
  return 0;
}

