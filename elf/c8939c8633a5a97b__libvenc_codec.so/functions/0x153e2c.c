// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265CtuSumInfo
// address: 0x153e2c
// body: available
// range: 0x153e2c-0x1543f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint h265CtuSumInfo(undefined8 *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined8 uVar5;
  long lVar6;
  double dVar7;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  ulong local_20;
  int local_14;
  int local_10;
  uint local_c;
  byte *local_8;
  
  uVar3 = *param_1;
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  puVar4 = (uint *)param_1[0xd94];
  uVar2 = *(int *)((long)param_1 + 0x6044) * *(int *)(param_1 + 0xc0e);
  bVar1 = false;
  if (puVar4 == (uint *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: p_ctu_info is NULL\n",_BitStreamReset,"cedarc","h265CtuSumInfo",0x1150
            );
    }
  }
  else {
    *puVar4 = uVar2;
    if (*(long *)(puVar4 + 2) == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: memeber pointers of p_ctu_info has not been initialized to be 0\n",
               _BitStreamReset,"cedarc","h265CtuSumInfo",0x114b);
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (param_1[0xd91] == 0) {
    *(int *)(param_1 + 0xd8f) = *(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) * 0x18;
    uVar5 = __EncAdapterMemPalloc
                      (uVar3,*(undefined4 *)(param_1 + 0xd8f),param_1[0xbfc],param_1[0xbfd]);
    param_1[0xd91] = uVar5;
    if (param_1[0xd91] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar2 = printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_info_output_addr_vir Palloc failed\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265CtuSumInfo",
                       0x1160);
        return uVar2;
      }
      return _GLOBAL_LOG_LEVEL;
    }
    __EncAdapterMemFlushCache(uVar3,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
    uVar5 = __EncAdapterMemGetPhysicAddress(uVar3,param_1[0xd91]);
    param_1[0xd90] = uVar5;
    param_1[0xd90] = (ulong)param_1[0xd90] >> 8;
  }
  *(int *)(param_1[0xcd6] + 0x3c) = (int)param_1[0xd90];
  __EncAdapterMemFlushCache(uVar3,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
  local_8 = (byte *)param_1[0xd91];
  for (local_c = 0; local_c < uVar2; local_c = local_c + 1) {
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    for (local_28 = 0; local_28 < 4; local_28 = local_28 + 1) {
      local_2c = local_2c + (uint)*local_8;
      local_30 = local_30 + (local_8[1] & 0x3f);
      local_34 = local_34 + ((uint)local_8[3] << 0x10 | (uint)local_8[4] << 8 | (uint)local_8[5]);
      local_8 = local_8 + 6;
    }
    if (bVar1) {
      *(char *)(*(long *)(puVar4 + 2) + (ulong)local_c * 0x10) = (char)local_2c;
      *(char *)(*(long *)(puVar4 + 2) + (ulong)local_c * 0x10 + 1) = (char)(local_30 >> 2);
      *(uint *)(*(long *)(puVar4 + 2) + (ulong)local_c * 0x10 + 4) = local_34;
      if (local_34 == 0) {
        *(undefined8 *)(*(long *)(puVar4 + 2) + (ulong)local_c * 0x10 + 8) = 0x4058ff5c28f5c28f;
      }
      else {
        lVar6 = *(long *)(puVar4 + 2);
        dVar7 = log10(66585600.0 / (double)local_34);
        *(double *)(lVar6 + (ulong)local_c * 0x10 + 8) = dVar7 * 10.0;
      }
    }
    local_14 = local_14 + local_2c;
    local_10 = local_10 + (local_30 >> 2);
    local_20 = local_20 + local_34;
  }
  *(int *)(param_1 + 0xd92) = local_14;
  *(int *)((long)param_1 + 0x6c94) = local_10;
  param_1[0xd93] = local_20;
  dVar7 = log10(66585600.0 / ((double)local_20 / (double)*(int *)((long)param_1 + 0x6074)));
  param_1[0xc10] = dVar7 * 10.0;
  __EncAdapterMemFlushCache(uVar3,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
  uVar2 = _GLOBAL_LOG_LEVEL;
  if (_GLOBAL_LOG_LEVEL < 3) {
    uVar2 = printf("%s: %s <%s:%u>: sum_mad:%d, sum_qp:%d, sum_sse:%lld\n",_BitStreamReset,"cedarc",
                   "h265CtuSumInfo",0x119d,*(int *)(param_1 + 0xd92),
                   *(int *)((long)param_1 + 0x6c94),param_1[0xd93]);
  }
  return uVar2;
}

