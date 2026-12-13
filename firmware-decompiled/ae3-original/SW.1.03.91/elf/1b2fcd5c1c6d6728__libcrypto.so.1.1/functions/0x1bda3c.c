// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: i2o_SCT_LIST
// address: 0x1bda3c
// body: available
// range: 0x1bda3c-0x1bdbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong i2o_SCT_LIST(undefined8 param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  int iVar8;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x0;
  if (param_2 == (long *)0x0) {
    bVar1 = false;
LAB_001bdb04:
    uVar7 = 2;
    for (iVar8 = 0; iVar2 = OPENSSL_sk_num(param_1), puVar6 = local_8, iVar8 < iVar2;
        iVar8 = iVar8 + 1) {
      if (param_2 == (long *)0x0) {
        uVar5 = OPENSSL_sk_value(param_1,iVar8);
        iVar2 = i2o_SCT(uVar5,0);
        if (iVar2 == -1) goto LAB_001bdbd0;
      }
      else {
        local_8 = local_8 + 2;
        uVar5 = OPENSSL_sk_value(param_1,iVar8);
        iVar2 = i2o_SCT(uVar5,&local_8);
        if (iVar2 == -1) goto LAB_001bdbd0;
        *puVar6 = (char)((uint)iVar2 >> 8);
        puVar6[1] = (char)iVar2;
      }
      uVar7 = uVar7 + (long)(iVar2 + 2);
    }
    if (uVar7 < 0x10000) {
      if (param_2 != (long *)0x0) {
        puVar6 = (undefined1 *)*param_2;
        *puVar6 = (char)(uVar7 - 2 >> 8);
        puVar6[1] = (char)uVar7 + -2;
        if (!bVar1) {
          *param_2 = *param_2 + uVar7;
        }
      }
      goto LAB_001bda9c;
    }
LAB_001bdbd0:
    if (bVar1) {
      CRYPTO_free((void *)*param_2);
      *param_2 = 0;
    }
  }
  else {
    bVar1 = false;
    if (*param_2 != 0) {
LAB_001bdaf8:
      local_8 = (undefined1 *)(*param_2 + 2);
      goto LAB_001bdb04;
    }
    uVar3 = i2o_SCT_LIST();
    uVar7 = uVar3 & 0xffffffff;
    if ((int)uVar3 == -1) {
      ERR_put_error(0x32,0x6c,0x69,"crypto/ct/ct_oct.c",0x14a);
      goto LAB_001bda9c;
    }
    pvVar4 = CRYPTO_malloc((int)uVar3,"crypto/ct/ct_oct.c",0x14d);
    *param_2 = (long)pvVar4;
    bVar1 = true;
    if (pvVar4 != (void *)0x0) goto LAB_001bdaf8;
    ERR_put_error(0x32,0x6c,0x41,"crypto/ct/ct_oct.c",0x14e);
  }
  uVar7 = 0xffffffff;
LAB_001bda9c:
  return uVar7 & 0xffffffff;
}

