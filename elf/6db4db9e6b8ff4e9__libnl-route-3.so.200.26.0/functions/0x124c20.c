// 功能：功能未能确认；可见对 nla_data、nla_len 的调用。
// rea decompile_all
// name: FUN_00124c20
// address: 0x124c20
// body: available
// range: 0x124c20-0x124df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00124c20(undefined8 param_1,undefined8 param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort *puVar7;
  int *piVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  undefined4 local_4;
  
  uVar5 = nla_data(param_2);
  uVar12 = 0xffff;
  uVar11 = 0;
  local_4 = nla_len(param_2);
  do {
    uVar6 = nla_ok(uVar5,local_4);
    if ((int)uVar6 == 0) {
      return uVar6;
    }
    iVar4 = nla_type(uVar5);
    if (iVar4 == 1) {
      uVar3 = nla_get_u16();
      *(undefined2 *)(param_3 + 2) = uVar3;
      *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x20;
LAB_00124ca4:
      iVar4 = nla_len(uVar5);
      if (iVar4 != 4) {
        return 0xffffffea;
      }
      puVar7 = (ushort *)nla_data(uVar5);
      uVar1 = puVar7[1];
      uVar10 = (uint)uVar1;
      if (0xffd < (uVar10 - 1 & 0xffff)) {
        return 0xffffffea;
      }
      uVar2 = *puVar7;
      if ((uVar2 >> 3 & 1) == 0) {
        if (((uVar2 >> 4 & 1) != 0) && (uVar10 = uVar11, (uVar2 ^ 0x10) != uVar12)) {
          if (_nl_debug < 1) {
            return 0xffffffea;
          }
          piVar8 = __errno_location();
          iVar4 = *piVar8;
          fprintf(_stderr,"DBG<1>%20s:%-4u %s: VLAN range flags differ; can not handle it.\n",
                  "lib/route/link/bridge.c",0xda,"bridge_parse_af_full");
          *piVar8 = iVar4;
          return 0xffffffea;
        }
        for (; uVar11 = uVar10 & 0xffff, uVar11 <= uVar1; uVar10 = uVar10 + 1) {
          if ((uVar2 & 2) != 0) {
            *(ushort *)(param_3 + 0x18) = uVar1;
          }
          lVar9 = (ulong)(uVar10 >> 5) * 4;
          uVar11 = 1 << (ulong)(uVar10 & 0x1f);
          if ((uVar2 & 4) != 0) {
            *(uint *)(param_3 + 0x21c + lVar9) = *(uint *)(param_3 + 0x21c + lVar9) | uVar11;
          }
          *(uint *)(param_3 + 0x1c + lVar9) = *(uint *)(param_3 + 0x1c + lVar9) | uVar11;
          *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x10;
        }
        uVar12 = 0xffff;
      }
      else {
        uVar12 = uVar2 ^ 8;
        uVar11 = (uint)uVar1;
      }
    }
    else {
      iVar4 = nla_type(uVar5);
      if (iVar4 == 2) goto LAB_00124ca4;
    }
    uVar5 = nla_next(uVar5,&local_4);
  } while( true );
}

