// 功能：功能未能确认；可见对 IspCreate、CdcGetConfigParamterInt 的调用。
// rea decompile_all
// name: EncIspCreate
// address: 0x10b2e4
// body: available
// range: 0x10b2e4-0x10b58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * EncIspCreate(void)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  long local_28;
  undefined4 local_20;
  long local_18;
  uint local_c;
  long *local_8;
  
  local_8 = (long *)IspCreate();
  if ((int)local_8[0x32] == 0) {
    uVar1 = CdcGetConfigParamterInt("ve_printf_register",0);
    *(undefined4 *)(local_8 + 0x32) = uVar1;
  }
  lVar2 = MemAdapterGetOpsS();
  local_8[0x29] = lVar2;
  if (local_8[0x29] == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMemAdapterGetOpsS failed\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","EncIspCreate",0x60e);
    }
    cdc_free(local_8);
    local_8 = (long *)0x0;
  }
  else {
    CdcMemOpen(local_8[0x29]);
    local_c = 0;
    lVar2 = GetVeOpsS(0);
    local_8[0x2a] = lVar2;
    if (local_8[0x2a] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget ve ops failed , type = %d\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","EncIspCreate",0x619,
               (ulong)local_c);
      }
      cdc_free(local_8);
      local_8 = (long *)0x0;
    }
    else {
      memset(&local_48,0,0x30);
      local_48 = 0;
      local_44 = 1;
      local_38 = 0;
      local_40 = 0;
      local_3c = 0;
      local_34 = 0;
      local_28 = local_8[0x29];
      local_20 = 1;
      lVar2 = CdcVeInit(local_8[0x2a],&local_48);
      local_8[0x2b] = lVar2;
      if (local_8[0x2b] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minit ve ops failed\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","EncIspCreate",0x62d);
        }
        CdcVeRelease(local_8[0x2a],local_8[0x2b]);
        cdc_free(local_8);
        local_8 = (long *)0x0;
      }
      else {
        local_18 = CdcVeGetGroupRegAddr(local_8[0x2a],local_8[0x2b],0);
        *local_8 = local_18 + 0xa00;
        uVar1 = EncAdapterGetICVersion(local_18);
        *(undefined4 *)(local_8 + 0x2c) = uVar1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: isp->IcVersion = 0x%x\n",_BitStreamReset,"cedarc","EncIspCreate",
                 0x63b,*(uint *)(local_8 + 0x2c));
        }
      }
    }
  }
  return local_8;
}

