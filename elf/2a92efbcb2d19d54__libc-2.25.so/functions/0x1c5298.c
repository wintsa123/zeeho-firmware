// 功能：功能未能确认；可见对 syslog、open_memstream 的调用。
// rea decompile_all
// name: __vsyslog_chk
// address: 0x1c5298
// body: available
// range: 0x1c5298-0x1c5797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __vsyslog_chk(uint param_1,int param_2,char *param_3,undefined8 *param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  __pid_t _Var10;
  FILE *param0;
  tm *__tp;
  size_t sVar11;
  long lVar12;
  ssize_t sVar13;
  void *pvVar14;
  int *__src;
  ulong uVar15;
  uint __count;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  time_t tStack_90;
  char *local_88;
  size_t local_80;
  char local_78 [32];
  iovec local_58;
  char *local_48;
  undefined8 uStack_40;
  tm tStack_38;
  
  puVar8 = PTR_00246e40;
  lVar7 = tpidr_el0;
  local_88 = (char *)0x0;
  local_80 = 0;
  uVar4 = *(undefined4 *)(puVar8 + lVar7);
  if ((param_1 & 0xfffffc00) != 0) {
    uVar15 = (ulong)param_1;
    param_1 = param_1 & 0x3ff;
    syslog(0x23,"syslog: unknown facility/priority: %x",uVar15);
  }
  uVar1 = DAT_00247154 >> (param_1 & 7);
  __count = uVar1 & 1;
  if ((uVar1 & 1) == 0) {
    return;
  }
  if ((param_1 & 0x3f8) == 0) {
    param_1 = param_1 | DAT_00247148;
  }
  param0 = open_memstream(&local_88,&local_80);
  if (param0 == (FILE *)0x0) {
    builtin_strncpy(local_78,"out of memory [",0x10);
    _Var10 = getpid();
    __src = &tStack_38.tm_mday;
    do {
      iVar9 = _Var10 / 10;
      __src = (int *)((long)__src + -1);
      *(char *)__src = (char)_Var10 + (char)iVar9 * -10 + '0';
      _Var10 = iVar9;
    } while (iVar9 != 0);
    sVar11 = (long)&tStack_38 + (0xc - (long)__src);
    pvVar14 = memcpy(local_78 + 0xf,__src,sVar11);
    *(undefined2 *)((long)pvVar14 + sVar11) = 0x5d;
    local_80 = (long)pvVar14 + ((sVar11 + 1) - (long)local_78);
    lVar12 = 0;
    local_88 = local_78;
  }
  else {
    param0->_flags = param0->_flags | 0x8000;
    fprintf(param0,"<%d>",param_1);
    time(&tStack_90);
    pcVar2 = param0->_IO_write_ptr;
    pcVar3 = param0->_IO_write_end;
    __tp = localtime_r(&tStack_90,&tStack_38);
    sVar11 = strftime_l(pcVar2,(long)pcVar3 - (long)pcVar2,"%h %e %T ",__tp,
                        (__locale_t)&PTR_PTR_00246860);
    param0->_IO_write_ptr = param0->_IO_write_ptr + sVar11;
    lVar12 = ftell(param0);
    if ((DAT_00249da0 == (char *)0x0) &&
       (DAT_00249da0 = program_invocation_short_name,
       program_invocation_short_name == (undefined *)0x0)) {
      if ((DAT_00249da8 & 1) != 0) {
LAB_001c56d4:
        _Var10 = getpid();
        fprintf(param0,"[%d]",_Var10);
        goto LAB_001c53cc;
      }
    }
    else {
      fputs_unlocked(DAT_00249da0,param0);
      if ((DAT_00249da8 & 1) != 0) goto LAB_001c56d4;
LAB_001c53cc:
      if (DAT_00249da0 != (char *)0x0) {
        pcVar2 = param0->_IO_write_ptr;
        if (pcVar2 < param0->_IO_write_end) {
          param0->_IO_write_ptr = pcVar2 + 1;
          *pcVar2 = ':';
        }
        else {
          __overflow(param0,0x3a);
        }
        pcVar2 = param0->_IO_write_ptr;
        if (pcVar2 < param0->_IO_write_end) {
          param0->_IO_write_ptr = pcVar2 + 1;
          *pcVar2 = ' ';
        }
        else {
          __overflow(param0,0x20);
        }
      }
    }
    *(undefined4 *)(puVar8 + lVar7) = uVar4;
    local_b0 = *param_4;
    uStack_a8 = param_4[1];
    local_a0 = param_4[2];
    uStack_98 = param_4[3];
    if (param_2 == -1) {
      vfprintf(param0,param_3,&local_b0);
    }
    else {
      __vfprintf_chk(param0,param_2,param_3,&local_b0);
    }
    fclose(param0);
  }
  if ((DAT_00249da8 >> 5 & 1) != 0) {
    local_58.iov_base = local_88 + lVar12;
    local_58.iov_len = local_80 - lVar12;
    if (local_88[local_80 - 1] != '\n') {
      __count = 2;
      local_48 = "\n";
      uStack_40 = 1;
    }
                    /* try { // try from 001c54a0 to 001c54a3 has its CatchHandler @ 001c57a8 */
    writev(2,&local_58,__count);
  }
  do {
    iVar9 = DAT_00249e24;
    if (DAT_00249e24 != 0) break;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x249e24,0x10);
    if (bVar6) {
      DAT_00249e24 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar9 != 0) {
                    /* try { // try from 001c5770 to 001c5773 has its CatchHandler @ 001c5798 */
    FUN_001d5870();
  }
  if (DAT_00249e20 == 0) {
                    /* try { // try from 001c5724 to 001c5727 has its CatchHandler @ 001c5798 */
    FUN_001c50c8(DAT_00249da0,DAT_00249da8 | 8,0);
    if (DAT_00247150 == 1) goto LAB_001c54e4;
LAB_001c54f0:
    if (DAT_00249e20 != 0) goto LAB_001c5574;
  }
  else {
    if (DAT_00247150 == 1) {
LAB_001c54e4:
      local_80 = local_80 + 1;
      goto LAB_001c54f0;
    }
LAB_001c5574:
                    /* try { // try from 001c5584 to 001c562b has its CatchHandler @ 001c5798 */
    sVar13 = send(DAT_0024714c,local_88,local_80,0x4000);
    if (-1 < sVar13) goto LAB_001c550c;
    if (DAT_00249e20 != 0) {
      FUN_001c5220();
      FUN_001c50c8(DAT_00249da0,DAT_00249da8 | 8,0);
      if (DAT_00249e20 != 0) {
        sVar13 = send(DAT_0024714c,local_88,local_80,0x4000);
        if (-1 < sVar13) goto LAB_001c550c;
        if (DAT_00249e20 != 0) {
          FUN_001c5220();
        }
      }
    }
  }
  if (((DAT_00249da8 >> 1 & 1) != 0) && (iVar9 = open("/dev/console",0x101,0), -1 < iVar9)) {
    dprintf(iVar9,"%s\r\n",local_88 + lVar12);
    close(iVar9);
  }
LAB_001c550c:
  do {
    iVar9 = DAT_00249e24;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x249e24,0x10);
    if (bVar6) {
      DAT_00249e24 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (1 < iVar9) {
    CallSupervisor(0);
  }
  if (local_88 == local_78) {
    return;
  }
  free(local_88);
  return;
}

