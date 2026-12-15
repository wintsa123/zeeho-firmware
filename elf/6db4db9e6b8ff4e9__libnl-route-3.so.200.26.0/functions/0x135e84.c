// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: FUN_00135e84
// address: 0x135e84
// body: available
// range: 0x135e84-0x1361ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00135e84(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  undefined4 local_38 [2];
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (2 < _nl_debug) {
    piVar6 = __errno_location();
    iVar3 = *piVar6;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Parsing VLAN link info\n","lib/route/link/vlan.c",0x5c,
            "vlan_parse");
    *piVar6 = iVar3;
  }
  uVar7 = nla_parse_nested(auStack_30,5,param_2,&DAT_0016a9a8);
  if ((-1 < (int)uVar7) && (uVar7 = FUN_00135e1c(param_1), -1 < (int)uVar7)) {
    puVar14 = *(undefined2 **)(param_1 + 0x440);
    if (local_28 != 0) {
      uVar2 = nla_get_u16();
      *puVar14 = uVar2;
      *(uint *)(puVar14 + 0x20) = *(uint *)(puVar14 + 0x20) | 1;
    }
    if (local_8 != 0) {
      uVar2 = nla_get_u16();
      puVar14[1] = uVar2;
      *(uint *)(puVar14 + 0x20) = *(uint *)(puVar14 + 0x20) | 0x10;
    }
    if (local_20 != 0) {
      nla_memcpy(local_38,local_20,8);
      *(undefined4 *)(puVar14 + 4) = local_38[0];
      *(uint *)(puVar14 + 0x20) = *(uint *)(puVar14 + 0x20) | 2;
    }
    if (local_10 != 0) {
      *(undefined8 *)(puVar14 + 8) = 0;
      *(undefined8 *)(puVar14 + 0xc) = 0;
      *(undefined8 *)(puVar14 + 0x10) = 0;
      *(undefined8 *)(puVar14 + 0x14) = 0;
      *(undefined1 *)(puVar14 + 2) = 0;
      uVar7 = nla_data(local_10);
      local_38[0] = nla_len(local_10);
      while (iVar3 = nla_ok(uVar7,local_38[0]), iVar3 != 0) {
        uVar5 = nla_len(uVar7);
        if (uVar5 < 8) {
          return 0xfffffff9;
        }
        puVar10 = (uint *)nla_data(uVar7);
        uVar5 = *puVar10;
        if (7 < uVar5) {
          return 0xfffffff9;
        }
        uVar1 = puVar10[1];
        *(byte *)(puVar14 + 2) = (byte)(1 << (ulong)(uVar5 & 0x1f)) | *(byte *)(puVar14 + 2);
        *(uint *)(puVar14 + (ulong)uVar5 * 2 + 8) = uVar1;
        uVar7 = nla_next(uVar7,local_38);
      }
      *(uint *)(puVar14 + 0x20) = *(uint *)(puVar14 + 0x20) | 4;
    }
    if (local_18 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = nla_data();
      iVar3 = 0;
      local_38[0] = nla_len(local_18);
      while (iVar4 = nla_ok(uVar7,local_38[0]), iVar4 != 0) {
        uVar5 = nla_len(uVar7);
        if (uVar5 < 8) {
          return 0xfffffff9;
        }
        iVar3 = iVar3 + 1;
        uVar7 = nla_next(uVar7,local_38);
      }
      uVar5 = iVar3 + 0x20U & 0xffffffe0;
      *(uint *)(puVar14 + 0x1a) = uVar5;
      pvVar8 = calloc((ulong)uVar5,8);
      *(void **)(puVar14 + 0x1c) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        uVar7 = 0xfffffffb;
      }
      else {
        lVar15 = 0;
        uVar9 = nla_data(local_18);
        local_38[0] = nla_len(local_18);
        while( true ) {
          uVar7 = nla_ok(uVar9,local_38[0]);
          if ((int)uVar7 == 0) break;
          puVar11 = (undefined4 *)nla_data(uVar9);
          if (3 < _nl_debug) {
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            fprintf(_stderr,"DBG<4>%20s:%-4u %s: Assigning egress qos mapping %d\n",
                    "lib/route/link/vlan.c",0xae,"vlan_parse",(int)lVar15);
            *piVar6 = iVar3;
          }
          lVar13 = *(long *)(puVar14 + 0x1c);
          lVar12 = lVar15 * 8;
          lVar15 = lVar15 + 1;
          *(undefined4 *)(lVar13 + lVar12) = *puVar11;
          *(undefined4 *)(lVar13 + lVar12 + 4) = puVar11[1];
          uVar9 = nla_next(uVar9,local_38);
        }
        *(int *)(puVar14 + 0x18) = (int)lVar15;
        *(uint *)(puVar14 + 0x20) = *(uint *)(puVar14 + 0x20) | 8;
      }
    }
  }
  return uVar7;
}

