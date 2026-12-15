// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0028172c
// address: 0x28172c
// body: available
// range: 0x28172c-0x28187f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0028172c(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x100);
  iVar1 = OPENSSL_sk_num(param_2);
  if (iVar1 == 0) {
LAB_0028186c:
    uVar5 = 0xffffffff;
    *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 0x800;
  }
  else {
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(param_2), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined8 *)OPENSSL_sk_value(param_2,iVar1);
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)puVar3[1]);
      if ((iVar2 == 0x2ea) || (iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3), iVar2 == 0x2ea))
      goto LAB_0028186c;
      puVar4 = (uint *)FUN_00281458(plVar6,*puVar3);
      if (puVar4 == (uint *)0x0) {
        if ((uint *)*plVar6 == (uint *)0x0) goto LAB_00281864;
        puVar4 = (uint *)FUN_002814f4(0,*puVar3,*(uint *)*plVar6 & 0x10);
        if (puVar4 == (uint *)0x0) {
LAB_002817dc:
          uVar5 = 0;
        }
        else {
          *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(*plVar6 + 0x10);
          *puVar4 = *puVar4 | 6;
          iVar2 = OPENSSL_sk_push(plVar6[1],puVar4);
          if (iVar2 != 0) goto LAB_00281850;
          FUN_00281490(puVar4);
          uVar5 = 0;
        }
        goto LAB_002817e0;
      }
      *puVar4 = *puVar4 | 1;
LAB_00281850:
      iVar2 = OPENSSL_sk_push(*(undefined8 *)(puVar4 + 6),puVar3[1]);
      if (iVar2 == 0) goto LAB_002817dc;
      puVar3[1] = 0;
LAB_00281864:
    }
    uVar5 = 1;
  }
LAB_002817e0:
  OPENSSL_sk_pop_free(param_2,POLICY_MAPPING_free);
  return uVar5;
}

