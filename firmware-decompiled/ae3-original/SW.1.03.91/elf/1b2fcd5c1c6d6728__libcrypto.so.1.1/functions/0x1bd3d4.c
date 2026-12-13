// 功能：功能未能确认；可见对 ERR_put_error、SCT_new 的调用。
// rea decompile_all
// name: o2i_SCT
// address: 0x1bd3d4
// body: available
// range: 0x1bd3d4-0x1bd5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * o2i_SCT(long *param_1,long *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  byte *local_8;
  
  if (0xfffe < param_3 - 1) {
    puVar6 = (uint *)0x0;
    ERR_put_error(0x32,0x6e,0x68,"crypto/ct/ct_oct.c",0x4c);
    goto LAB_001bd424;
  }
  puVar6 = (uint *)SCT_new();
  if (puVar6 == (uint *)0x0) goto LAB_001bd424;
  local_8 = (byte *)*param_2;
  bVar2 = *local_8;
  *puVar6 = (uint)bVar2;
  if (bVar2 != 0) {
    lVar4 = CRYPTO_memdup(local_8,param_3,"crypto/ct/ct_oct.c",0x87);
    *(long *)(puVar6 + 2) = lVar4;
    if (lVar4 != 0) {
      *(ulong *)(puVar6 + 4) = param_3;
LAB_001bd594:
      *param_2 = (long)(local_8 + param_3);
      if (param_1 == (long *)0x0) {
        return puVar6;
      }
      SCT_free(*param_1);
      *param_1 = (long)puVar6;
      return puVar6;
    }
    goto LAB_001bd424;
  }
  if (param_3 < 0x2b) {
    iVar3 = 99;
LAB_001bd468:
  }
  else {
    local_8 = local_8 + 1;
    lVar4 = CRYPTO_memdup(local_8,0x20,"crypto/ct/ct_oct.c",0x68);
    *(long *)(puVar6 + 6) = lVar4;
    if (lVar4 == 0) goto LAB_001bd424;
    puVar6[8] = 0x20;
    puVar6[9] = 0;
    pbVar1 = local_8 + 0x2a;
    bVar2 = local_8[0x20];
    *(ulong *)(puVar6 + 10) = (ulong)bVar2 << 0x38;
    uVar5 = (ulong)bVar2 << 0x38 | (ulong)local_8[0x21] << 0x30;
    *(ulong *)(puVar6 + 10) = uVar5;
    uVar5 = uVar5 | (ulong)local_8[0x22] << 0x28;
    *(ulong *)(puVar6 + 10) = uVar5;
    uVar5 = uVar5 | (ulong)local_8[0x23] << 0x20;
    *(ulong *)(puVar6 + 10) = uVar5;
    uVar5 = uVar5 | (ulong)local_8[0x24] << 0x18;
    *(ulong *)(puVar6 + 10) = uVar5;
    uVar5 = uVar5 | (ulong)local_8[0x25] << 0x10;
    *(ulong *)(puVar6 + 10) = uVar5;
    uVar5 = uVar5 | (ulong)local_8[0x26] << 8;
    *(ulong *)(puVar6 + 10) = uVar5;
    *(ulong *)(puVar6 + 10) = local_8[0x27] | uVar5;
    uVar5 = (ulong)((uint)(*(ushort *)(local_8 + 0x28) >> 8) |
                   (*(ushort *)(local_8 + 0x28) & 0xff00ff) << 8);
    local_8 = pbVar1;
    if (uVar5 <= param_3 - 0x2b) {
      if (uVar5 != 0) {
        lVar4 = CRYPTO_memdup(pbVar1,uVar5,"crypto/ct/ct_oct.c",0x76);
        *(long *)(puVar6 + 0xc) = lVar4;
        if (lVar4 == 0) goto LAB_001bd424;
      }
      *(ulong *)(puVar6 + 0xe) = uVar5;
      lVar4 = (param_3 - 0x2b) - uVar5;
      local_8 = local_8 + uVar5;
      iVar3 = FUN_001bd2e0(puVar6,&local_8,lVar4);
      if (0 < iVar3) {
        param_3 = lVar4 - iVar3;
        goto LAB_001bd594;
      }
      iVar3 = 0x80;
      goto LAB_001bd468;
    }
    iVar3 = 0x72;
  }
  ERR_put_error(0x32,0x6e,0x68,"crypto/ct/ct_oct.c",iVar3);
LAB_001bd424:
  SCT_free(puVar6);
  return (uint *)0x0;
}

