// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: FUN_00131404
// address: 0x131404
// body: available
// range: 0x131404-0x1315bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00131404(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  long local_30;
  long local_28;
  long local_10;
  long local_8;
  
  if (2 < _nl_debug) {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Parsing %s link info","lib/route/link/macvlan.c",0x5f,
            "macvlan_parse",(char *)**(undefined8 **)(param_1 + 0x2e0));
    *piVar4 = iVar3;
  }
  uVar5 = nla_parse_nested(auStack_38,6,param_2,&DAT_0016a678);
  if ((-1 < (int)uVar5) && (uVar5 = FUN_00131380(param_1), -1 < (int)uVar5)) {
    puVar8 = *(uint **)(param_1 + 0x440);
    if (local_30 != 0) {
      uVar2 = nla_get_u32();
      *puVar8 = uVar2;
      puVar8[2] = puVar8[2] | 1;
    }
    if (local_28 != 0) {
      uVar2 = nla_get_u16();
      *puVar8 = uVar2 & 0xffff;
      puVar8[2] = puVar8[2] | 2;
    }
    if ((local_8 != 0) && (local_10 != 0)) {
      uVar2 = nla_get_u32();
      puVar8[3] = uVar2;
      if (uVar2 != 0) {
        uVar9 = 0;
        uVar5 = nla_data(local_10);
        local_3c = nla_len(local_10);
        pvVar6 = calloc((ulong)puVar8[3],8);
        *(void **)(puVar8 + 6) = pvVar6;
        while ((iVar3 = nla_ok(uVar5,local_3c), iVar3 != 0 && ((uint)uVar9 < puVar8[3]))) {
          iVar3 = nla_type(uVar5);
          if ((iVar3 == 4) && (iVar3 = nla_len(uVar5), 5 < iVar3)) {
            lVar1 = uVar9 * 8;
            lVar10 = *(long *)(puVar8 + 6);
            uVar9 = (ulong)((uint)uVar9 + 1);
            uVar7 = nl_addr_alloc_attr(uVar5,0x1a);
            *(undefined8 *)(lVar10 + lVar1) = uVar7;
          }
          uVar5 = nla_next(uVar5,&local_3c);
        }
      }
      puVar8[2] = puVar8[2] | 4;
    }
    uVar5 = 0;
  }
  return uVar5;
}

