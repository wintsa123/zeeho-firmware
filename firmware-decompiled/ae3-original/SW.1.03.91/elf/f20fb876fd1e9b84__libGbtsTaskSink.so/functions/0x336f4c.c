// 功能：功能未能确认；可见对 CsrSnprintf、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00336f4c
// address: 0x336f4c
// body: available
// range: 0x336f4c-0x3371e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5170 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00336f4c(ushort *param_1,ulong param_2,uint param_3,undefined8 param_4,uint param_5)

{
  char *param0;
  char *__s;
  ushort uVar1;
  long lVar2;
  code *pcVar3;
  FILE *param0_00;
  char cVar4;
  int iVar5;
  long lVar6;
  char *__format;
  ulong uVar7;
  timeval tStack_2c8;
  tm local_2b8;
  char acStack_280 [64];
  char local_240 [576];
  
  if ((param_5 & 0x18) == 0x18) {
    CsrSnprintf(acStack_280,0x3b,"[LE|BR] %s");
  }
  else if ((param_5 >> 3 & 1) == 0) {
    if ((param_5 >> 4 & 1) != 0) {
      CsrSnprintf(acStack_280,0x3b,"[BR] %s");
      cVar4 = ap_is_log_enable();
      goto joined_r0x00336ff8;
    }
    CsrSnprintf(acStack_280,0x3b,"%s");
  }
  else {
    CsrSnprintf(acStack_280,0x3b,"[LE] %s");
  }
  cVar4 = ap_is_log_enable();
joined_r0x00336ff8:
  if (cVar4 != '\0') {
    iVar5 = get_log_level();
    if (1 < iVar5) {
      param0 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(param0,0,0x200);
      gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
      lVar2 = tpidr_el0;
      localtime_r(&tStack_2c8.tv_sec,&local_2b8);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
               local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
               local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
      param0_00 = _stdout;
      uVar7 = param_2 >> 0x20 & 0xff;
      uVar1 = *param_1;
      __format = "%04X%02X%06X";
      pcVar3 = (code *)PTR_006f5170;
      lVar6 = (*pcVar3)(&PTR_006f5170,pcVar3,"%04X%02X%06X",param_2 >> 0x30,uVar7,
                        param_2 & 0xffffffff);
      __s = (char *)(lVar2 + lVar6);
      snprintf(__s,0x14,__format);
      fprintf(param0_00,"[%s]: [I][%s] : %d: %s %s cod:0x%06X%s",local_240,"goc Gap  ",(uint)uVar1,
              acStack_280,__s,param_3,"\n");
      uVar1 = *param_1;
      snprintf(__s,0x14,"%04X%02X%06X",(uint)(ushort)(param_2 >> 0x30),(uint)uVar7,(uint)param_2);
      snprintf(param0,0x200,"[%s]: [I][%s] : %d: %s %s cod:0x%06X",local_240,"goc Gap  ",(uint)uVar1
               ,acStack_280,__s,param_3);
      printf_file_limit_size(param0);
    }
  }
  return;
}

