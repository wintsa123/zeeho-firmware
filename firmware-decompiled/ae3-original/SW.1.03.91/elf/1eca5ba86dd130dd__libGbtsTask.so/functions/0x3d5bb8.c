// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtSdCmInquiryResultIndHandler
// address: 0x3d5bb8
// body: available
// range: 0x3d5bb8-0x3d5eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efab0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdCmInquiryResultIndHandler(long *param_1)

{
  char *pcVar1;
  uint param7;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  FILE *param0;
  char cVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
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
  
  lVar12 = *param_1;
  lVar13 = lVar12 + 4;
  lVar8 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,lVar13);
  plVar11 = (long *)param_1[0xd];
  if (lVar8 != 0) {
    for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      cVar6 = CsrBtBdAddrEq(lVar13,lVar8 + 0x10);
      if ((cVar6 != '\0') &&
         ((((*(uint *)(lVar8 + 0x24) >> ((ulong)*(byte *)((long)plVar11 + 0x11) & 0x3f) & 1) != 0 ||
           ((*(uint *)(lVar8 + 0x28) >> ((ulong)*(byte *)((long)plVar11 + 0x11) & 0x3f) & 1) != 0))
          && (*(char *)(lVar12 + 0x10) != *(char *)(lVar8 + 0x1c))))) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          param0 = _stdout;
          if (lVar13 == 0) {
            lVar13 = tpidr_el0;
            pcVar5 = (code *)PTR_006efab0;
            auVar14 = (*pcVar5)(&PTR_006efab0,"null");
            pcVar1 = (char *)(lVar13 + auVar14._0_8_);
            param7 = *(uint *)(lVar8 + 0x20);
            uVar2 = *auVar14._8_8_;
            *(undefined4 *)(lVar13 + auVar14._0_8_) = uVar2;
            uVar3 = *(undefined4 *)((long)auVar14._8_8_ + 1);
            *(undefined4 *)(pcVar1 + 1) = uVar3;
            fprintf(param0,"[%s]: [I][%s] : update addr:%s --rssi %d ,%d,flags=0x%08x%s",
                    (char *)&local_240,"goc Stack",pcVar1,(int)*(char *)(lVar12 + 0x10),
                    (int)*(char *)(lVar8 + 0x1c),param7,"\n");
            *(undefined4 *)pcVar1 = uVar2;
            *(undefined4 *)(pcVar1 + 1) = uVar3;
          }
          else {
            lVar13 = tpidr_el0;
            pcVar5 = (code *)PTR_006efab0;
            lVar10 = (*pcVar5)(&PTR_006efab0);
            pcVar1 = (char *)(lVar13 + lVar10);
            snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 10),
                     (uint)*(byte *)(lVar12 + 8),*(uint *)(lVar12 + 4));
            fprintf(param0,"[%s]: [I][%s] : update addr:%s --rssi %d ,%d,flags=0x%08x%s",
                    (char *)&local_240,"goc Stack",pcVar1,(int)*(char *)(lVar12 + 0x10),
                    (int)*(char *)(lVar8 + 0x1c),*(uint *)(lVar8 + 0x20),"\n");
            snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 10),
                     (uint)*(byte *)(lVar12 + 8),*(uint *)(lVar12 + 4));
          }
          pcVar5 = (code *)PTR_006efab0;
          lVar10 = (*pcVar5)(&PTR_006efab0);
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : update addr:%s --rssi %d ,%d,flags=0x%08x",
                   (char *)&local_240,"goc Stack",(char *)(lVar13 + lVar10),
                   (int)*(char *)(lVar12 + 0x10),(int)*(char *)(lVar8 + 0x1c),
                   *(uint *)(lVar8 + 0x20));
          printf_file_limit_size(acStack_200);
        }
        *(undefined1 *)(lVar8 + 0x1c) = *(undefined1 *)(lVar12 + 0x10);
        uVar4 = *(undefined2 *)(plVar11 + 3);
        *(uint *)(lVar8 + 0x20) = *(uint *)(lVar8 + 0x20) | 0x4000;
        CsrBtSdSendSearchResultInd(uVar4,0xffff800b,lVar8);
        *(uint *)(lVar8 + 0x20) = *(uint *)(lVar8 + 0x20) & 0xffffbfff;
        break;
      }
    }
  }
  uVar9 = CsrBtSdUtilDLAddCmInqRes(param_1,lVar12);
  CsrBtSdSearchValidateResult(param_1,uVar9);
  CsrPmemFree(*(undefined8 *)(lVar12 + 0x18));
  return;
}

