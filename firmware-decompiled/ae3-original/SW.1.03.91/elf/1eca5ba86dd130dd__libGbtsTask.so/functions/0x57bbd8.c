// 功能：功能未能确认；可见对 CsrCmnListSearch、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0057bbd8
// address: 0x57bbd8
// body: available
// range: 0x57bbd8-0x57be53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0057bbd8(long param_1,long param_2,long param_3,undefined2 *param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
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
  
  lVar6 = param_2 + 0x14;
  lVar5 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattFindConnectedConnInstFromAddress,lVar6);
  cVar1 = ap_is_log_enable();
  if ((cVar1 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    *param_4 = 0;
  }
  else {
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
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack",
            "csrBtGattCheckDirectedPeripheral","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack",
             "csrBtGattCheckDirectedPeripheral");
    printf_file_limit_size(acStack_200);
    *param_4 = 0;
  }
  if (lVar5 == 0) {
    if (param_3 == 0) {
      uVar3 = FUN_0057b840(param_1,param_2,2,param_4);
    }
    else {
      uVar2 = *(ushort *)(param_3 + 0x20) >> 2 & 7;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_3 + 0x28);
      if (uVar2 == 4) {
        cVar1 = tbdaddr_eq(lVar6,param_3 + 0x14);
        if (cVar1 != '\0') {
          return 0x14;
        }
      }
      else if ((uVar2 != 5) ||
              ((lVar5 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,param_3 + 0x2c),
               lVar5 != 0 &&
               (lVar6 = CsrCmnListSearch(lVar5 + 0x48,CsrBtGattWhiteListFindAddr,lVar6), lVar6 != 0)
               ))) {
        return 0x3fff;
      }
      uVar3 = 9;
      *param_4 = 8;
    }
  }
  else if ((*(ushort *)(lVar5 + 0x20) & 0x18) == 0) {
    uVar3 = 9;
    *param_4 = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    FUN_0057a944(lVar5,param_2);
    uVar3 = 0xc;
  }
  return uVar3;
}

