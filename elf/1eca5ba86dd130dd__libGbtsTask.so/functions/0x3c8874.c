// 功能：功能未能确认；可见对 CsrBtScUpdateAssocModel、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtScSmIoCapabilityRequestIndDmPendingS
// address: 0x3c8874
// body: available
// range: 0x3c8874-0x3c8b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtScSmIoCapabilityRequestIndDmPendingS(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  ushort uVar13;
  int in_stack_fffffffffffffd20;
  undefined2 uVar14;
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
  undefined8 local_200 [13];
  ushort local_198;
  ushort local_158;
  
  *(undefined1 *)((long)param_1 + 0x157) = 3;
  lVar12 = *(long *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar12 + 0x14);
  }
  CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(lVar12 + 0x10));
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GocBtScSmIoCapabilityRequestIndDmPendingS%s",(char *)&local_240
            ,"goc Stack","\n");
    snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GocBtScSmIoCapabilityRequestIndDmPendingS",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(local_200);
    in_stack_fffffffffffffd20 = local_278.tm_sec;
  }
  uVar14 = (undefined2)((uint)in_stack_fffffffffffffd20 >> 0x10);
  cVar4 = *(char *)(lVar12 + 0x10);
  *(char *)(param_1 + 0xb0) = cVar4;
  if (cVar4 == '\0') {
    uVar10 = *(uint *)(param_1 + 4);
    *(byte *)(param_1 + 0x92) = *(byte *)(lVar12 + 0x18) & 1;
  }
  else {
    uVar3 = param_1[0xb1];
    uVar13 = 0;
    cVar4 = CsrBtScDbRead(lVar12 + 8,local_200);
    uVar14 = (undefined2)((uint)in_stack_fffffffffffffd20 >> 0x10);
    if (((cVar4 != '\0') && (1 < (uVar3 >> 2 & 7) - 2)) && ((local_198 >> 3 & 1) != 0)) {
      uVar13 = local_158 >> 0xe & 1;
    }
    plVar11 = *(long **)(param_1 + 0xf4);
    if (plVar11 == (long *)0x0) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\0';
      do {
        cVar5 = tbdaddr_eq(plVar11 + 1,lVar12 + 4);
        uVar14 = (undefined2)((uint)in_stack_fffffffffffffd20 >> 0x10);
        if (cVar5 != '\0') {
          cVar4 = *(char *)((long)plVar11 + 0x16);
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
    if (((*(char *)(param_1 + 199) == '\0') && (uVar13 != 0)) && (cVar4 == '\0')) {
      uVar10 = *(uint *)(param_1 + 4);
      if ((uVar10 & 1) != 0) {
        param_1[0xe8] = 1;
        *(undefined1 *)((long)param_1 + 0x155) = 1;
        *(undefined1 *)(param_1 + 199) = 1;
        *param_1 = param_1[1];
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined1 *)((long)param_1 + 0x127) = 5;
        *(undefined1 *)((long)param_1 + 0x39) = 7;
        *(undefined1 *)(param_1 + 2) = 8;
        CsrBtScStartUi(param_1);
        return;
      }
    }
    else {
      uVar10 = *(uint *)(param_1 + 4);
    }
  }
  if ((uVar10 >> 1 & 1) == 0) {
    local_240 = 0;
    local_200[0] = 0;
    uVar6 = CsrBtScCombineOobData
                      (param_1,lVar12 + 8,*(undefined1 *)(lVar12 + 4),*(undefined4 *)(lVar12 + 0x10)
                       ,&local_240,local_200);
    uVar2 = *(undefined1 *)(lVar12 + 4);
    uVar7 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x8c));
    uVar1 = *(undefined4 *)(lVar12 + 0x10);
    uVar8 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar1);
    CsrBtCmScDmIoCapabilityRequestRes
              (*(undefined8 *)(lVar12 + 8),uVar2,uVar1,uVar7,uVar8,uVar6,local_240,local_200[0],
               CONCAT22(uVar14,param_1[0xad]));
    return;
  }
  *(undefined1 *)((long)param_1 + 0x39) = 8;
  CsrBtScStartUi(param_1);
  return;
}

