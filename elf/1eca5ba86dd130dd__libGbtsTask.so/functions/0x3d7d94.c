// 功能：功能未能确认；可见对 CsrPmemAlloc、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtSdReadServiceList
// address: 0x3d7d94
// body: available
// range: 0x3d7d94-0x3d80c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong CsrBtSdReadServiceList(long param_1,uint param_2,long *param_3)

{
  char *param0;
  short sVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ushort local_28a;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  *param_3 = 0;
  uVar5 = FUN_003d78f8();
  uVar12 = 0;
  if (uVar5 == 0) {
    return 0;
  }
  local_28a = 0;
  param0 = local_240 + 0x40;
  lVar10 = CsrPmemAlloc((ulong)uVar5 << 2);
  *param_3 = lVar10;
  uVar6 = (uint)local_28a;
LAB_003d7e28:
  do {
    if (param_2 <= uVar6) {
      return uVar12;
    }
    while( true ) {
      uVar2 = (ushort)uVar6;
      uVar5 = uVar2 + 2;
      sVar3 = CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(uVar2 + 3)),
                       *(undefined1 *)(param_1 + (ulong)uVar5));
      sVar1 = CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(uVar2 + 1)),
                       *(undefined1 *)(param_1 + (ulong)uVar2));
      if ((ushort)(sVar3 - 2U) < 2) break;
      if ((ushort)(sVar3 - 4U) < 2) {
        uVar11 = uVar6 + 4;
        uVar5 = sVar1 + uVar5;
        local_28a = (ushort)uVar11;
        uVar6 = (uint)uVar5;
        if ((uVar11 & 0xffff) + 3 < (uint)uVar5) {
          uVar13 = uVar12;
          do {
            uVar8 = FUN_003d79f4(param_1,&local_28a);
            uVar12 = (ulong)(ushort)((short)uVar13 + 1);
            *(undefined4 *)(*param_3 + uVar13 * 4) = uVar8;
            uVar13 = uVar12;
          } while (local_28a + 3 < (uint)uVar5);
        }
        goto LAB_003d7e28;
      }
      uVar5 = sVar1 + uVar5;
      if ((ushort)(sVar3 - 6U) < 2) {
        uVar11 = uVar6 + 4;
        uVar6 = (uint)uVar5;
        local_28a = (ushort)uVar11;
        uVar11 = uVar11 & 0xffff;
        goto LAB_003d7f74;
      }
      uVar6 = (uint)uVar5;
      if (param_2 <= uVar6) {
        return uVar12;
      }
    }
    uVar7 = uVar6 + 4 & 0xffff;
    uVar11 = (uVar6 + 4 & 0xffff) + 1;
    uVar6 = (uint)(ushort)(sVar1 + uVar5);
    if (uVar11 < (ushort)(sVar1 + uVar5)) {
      lVar10 = *param_3;
      do {
        uVar5 = (ushort)uVar11;
        uVar2 = (ushort)uVar7;
        uVar7 = uVar7 + 2 & 0xffff;
        uVar11 = uVar7 + 1;
        *(uint *)(lVar10 + uVar12 * 4) =
             (uint)CONCAT11(*(undefined1 *)(param_1 + (ulong)uVar5),
                            *(undefined1 *)(param_1 + (ulong)uVar2));
        uVar12 = (ulong)(ushort)((short)uVar12 + 1);
      } while (uVar11 < uVar6);
    }
  } while( true );
LAB_003d7f74:
  if ((uint)uVar5 <= uVar11 + 0xf) goto LAB_003d7e28;
  uVar11 = FUN_003d7a58(param_1,&local_28a);
  if (uVar11 != 0) {
    *(uint *)(*param_3 + uVar12 * 4) = uVar11;
    uVar12 = (ulong)(ushort)((short)uVar12 + 1);
  }
  cVar4 = ap_is_log_enable();
  if (cVar4 != '\0') {
    iVar9 = get_log_level();
    if (1 < iVar9) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ---->find 128 uuid : %x%s",local_240,"goc Stack",uVar11,"\n")
      ;
      snprintf(param0,0x200,"[%s]: [I][%s] : ---->find 128 uuid : %x",local_240,"goc Stack",uVar11);
      printf_file_limit_size(param0);
      uVar11 = (uint)local_28a;
      goto LAB_003d7f74;
    }
  }
  uVar11 = (uint)local_28a;
  goto LAB_003d7f74;
}

