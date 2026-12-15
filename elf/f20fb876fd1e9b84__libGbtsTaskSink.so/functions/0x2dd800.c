// 功能：处理 AvSuspendInd。
// rea decompile_all
// name: handleAvSuspendInd
// address: 0x2dd800
// body: available
// range: 0x2dd800-0x2dde37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvSuspendInd(long param_1,long param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined2 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined1 uVar14;
  FILE *pFVar15;
  uint uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  bVar7 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 8));
  cVar8 = ap_is_log_enable();
  if ((cVar8 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (param_1 + (long)(int)(uint)bVar7 * 8 == -0x200) {
      lVar17 = tpidr_el0;
      pcVar6 = (code *)PTR_006f50f0;
      pFVar15 = _stdout;
      auVar18 = (*pcVar6)(&PTR_006f50f0,"null");
      pcVar1 = (char *)(lVar17 + auVar18._0_8_);
      uVar2 = *auVar18._8_8_;
      uVar3 = *(undefined4 *)((long)auVar18._8_8_ + 1);
      *(undefined4 *)(lVar17 + auVar18._0_8_) = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(pFVar15,"[%s]: [I][%s] : %s:%s%s",(char *)&local_240,"goc Stack","handleAvSuspendInd",
              pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar12 = param_1 + (ulong)bVar7 * 8;
      lVar17 = tpidr_el0;
      pcVar6 = (code *)PTR_006f50f0;
      pFVar15 = _stdout;
      lVar11 = (*pcVar6)(&PTR_006f50f0);
      pcVar1 = (char *)(lVar17 + lVar11);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x206),
               (uint)*(byte *)(lVar12 + 0x204),*(uint *)(lVar12 + 0x200));
      fprintf(pFVar15,"[%s]: [I][%s] : %s:%s%s",(char *)&local_240,"goc Stack","handleAvSuspendInd",
              pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x206),
               (uint)*(byte *)(lVar12 + 0x204),*(uint *)(lVar12 + 0x200));
    }
    lVar11 = 0x5a3000;
    pcVar6 = (code *)PTR_006f50f0;
    lVar12 = (*pcVar6)(&PTR_006f50f0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s:%s",(char *)&local_240,(char *)(lVar11 + 1000),
             "handleAvSuspendInd",(char *)(lVar17 + lVar12));
    printf_file_limit_size(acStack_200);
  }
  uVar13 = (uint)*(byte *)(param_2 + 3);
  if (*(byte *)(param_2 + 3) == 0) {
    handleA2dpSuspendInd(param_2);
LAB_002dd974:
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
  }
  else {
    cVar8 = **(char **)(param_2 + 8);
    if ((bVar7 < 2) && (lVar17 = param_1 + (ulong)bVar7 * 0xe0, *(char *)(lVar17 + 0x38) == cVar8))
    {
      bVar5 = true;
      uVar16 = 0;
      cVar4 = *(char *)(lVar17 + 0x31);
      while (cVar4 == '\x03') {
        if (uVar16 == uVar13 - 1) {
          cVar8 = filtersRun(param_1,5);
          if (((cVar8 == '\0') && (cVar8 = ap_is_log_enable(), cVar8 != '\0')) &&
             (iVar9 = get_log_level(), 1 < iVar9)) {
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Error suspending stream (filter stop error)\n%s",
                    (char *)&local_240,"goc Stack","");
            snprintf(acStack_200,0x200,
                     "[%s]: [I][%s] : Error suspending stream (filter stop error)\n",
                     (char *)&local_240,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
          puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
          *(undefined1 *)((long)puVar10 + 3) = 0;
          *puVar10 = 0x1c;
          *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_2 + 2);
          *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(param_2 + 3);
          *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(param_2 + 8);
          *(undefined1 *)(puVar10 + 8) = 0;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
          *(undefined1 *)(lVar17 + 0x31) = 2;
          cVar8 = ap_is_log_enable();
          if ((cVar8 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Stream suspended\n%s",(char *)&local_240,"goc Stack",""
                   );
            bVar5 = false;
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Stream suspended\n",(char *)&local_240,
                     "goc Stack");
            printf_file_limit_size(acStack_200);
            uVar13 = (uint)*(byte *)(param_2 + 3);
            goto LAB_002dd8a0;
          }
          uVar13 = (uint)*(byte *)(param_2 + 3);
          bVar5 = false;
          uVar16 = uVar16 + 1 & 0xff;
          if (*(byte *)(param_2 + 3) <= uVar16) goto LAB_002dd968;
        }
        else {
LAB_002dd8a0:
          uVar16 = uVar16 + 1 & 0xff;
          if (uVar13 <= uVar16) {
LAB_002dd968:
            handleA2dpSuspendInd(param_2);
            if (!bVar5) {
              return;
            }
            goto LAB_002dd974;
          }
        }
        cVar8 = *(char *)(*(long *)(param_2 + 8) + (ulong)(byte)uVar16);
        if (*(char *)(lVar17 + 0x38) != cVar8) goto LAB_002dd980;
        cVar4 = *(char *)(lVar17 + 0x31);
      }
      puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar14 = 0x31;
    }
    else {
LAB_002dd980:
      puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar14 = 0x12;
    }
    *puVar10 = 0x1c;
    *(char *)((long)puVar10 + 3) = cVar8;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(param_2 + 3);
    *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(param_2 + 8);
    *(undefined1 *)(puVar10 + 8) = uVar14;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
    handleA2dpSuspendInd(param_2);
  }
  return;
}

