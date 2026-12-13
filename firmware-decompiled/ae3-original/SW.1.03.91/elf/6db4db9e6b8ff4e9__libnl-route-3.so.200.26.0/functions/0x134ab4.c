// 功能：功能未能确认；可见对 nla_len、rtnl_link_vf_alloc 的调用。
// rea decompile_all
// name: FUN_00134ab4
// address: 0x134ab4
// body: available
// range: 0x134ab4-0x134e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134ab4(long param_1,long param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  ushort uVar10;
  undefined4 local_b0;
  uint local_ac;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_8;
  
  local_a8 = 0;
  local_b0 = nla_len(*(undefined8 *)(param_2 + 0xb0));
  plVar4 = (long *)rtnl_link_vf_alloc();
  *(long **)(param_1 + 0x4a0) = plVar4;
  if (plVar4 == (long *)0x0) {
LAB_00134af0:
    uVar5 = 0xfffffffb;
  }
  else {
    uVar6 = nla_data(*(undefined8 *)(param_2 + 0xb0));
    while (uVar5 = nla_ok(uVar6,local_b0), (int)uVar5 != 0) {
      uVar5 = nla_data(uVar6);
      uVar2 = nla_len(uVar6);
      uVar5 = nla_parse(auStack_68,0xc,uVar5,uVar2,&DAT_0016a8b8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      plVar7 = (long *)rtnl_link_vf_alloc();
      if (plVar7 == (long *)0x0) goto LAB_00134af0;
      if (local_60 != 0) {
        puVar8 = (undefined4 *)nla_data();
        *(undefined4 *)(plVar7 + 3) = *puVar8;
        *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 1;
        lVar9 = nl_addr_build(0x1a,puVar8 + 1,6);
        plVar7[7] = lVar9;
        if (lVar9 == 0) goto LAB_00134af0;
        nl_addr_set_family(lVar9,0x1a);
        *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 2;
      }
      if (local_8 == 0) {
        if ((local_58 != 0) && (lVar9 = nla_data(), *(int *)(lVar9 + 4) != 0)) {
          uVar5 = rtnl_link_vf_vlan_alloc(&local_a8,1);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          puVar8 = *(undefined4 **)(local_a8 + 8);
          *puVar8 = *(undefined4 *)(lVar9 + 4);
          puVar8[1] = *(undefined4 *)(lVar9 + 8);
          *(undefined2 *)(puVar8 + 2) = 0x8100;
          plVar7[0x12] = local_a8;
          goto LAB_00134c5c;
        }
      }
      else {
        uVar5 = nla_data();
        local_ac = nla_len(local_8);
        iVar3 = nla_ok(uVar5,local_ac);
        if (iVar3 != 0) {
          lVar9 = nla_data(uVar5);
          uVar5 = nla_next(uVar5,&local_ac);
          nla_ok(uVar5,local_ac);
          uVar5 = rtnl_link_vf_vlan_alloc(&local_a0,1);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          uVar1 = *(ushort *)(lVar9 + 0xc);
          puVar8 = *(undefined4 **)(local_a0 + 8);
          *puVar8 = *(undefined4 *)(lVar9 + 4);
          puVar8[1] = *(undefined4 *)(lVar9 + 8);
          uVar10 = uVar1 >> 8 | uVar1 << 8;
          local_a8 = local_a0;
          if (uVar1 == 0) {
            uVar10 = 0x8100;
          }
          *(ushort *)(puVar8 + 2) = uVar10;
        }
        plVar7[0x12] = local_a8;
LAB_00134c5c:
        *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 4;
      }
      if (local_50 != 0) {
        lVar9 = nla_data();
        if (*(int *)(lVar9 + 4) != 0) {
          *(int *)(plVar7 + 9) = *(int *)(lVar9 + 4);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 8;
        }
      }
      if (local_48 != 0) {
        lVar9 = nla_data();
        if (*(int *)(lVar9 + 4) != -1) {
          *(uint *)(plVar7 + 10) = (uint)(*(int *)(lVar9 + 4) != 0);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x10;
        }
      }
      if (local_40 != 0) {
        lVar9 = nla_data();
        *(undefined4 *)(plVar7 + 6) = *(undefined4 *)(lVar9 + 4);
        *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x80;
      }
      if (local_38 != 0) {
        lVar9 = nla_data();
        if (*(int *)(lVar9 + 8) != 0) {
          *(int *)(plVar7 + 8) = *(int *)(lVar9 + 8);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x20;
        }
        if (*(int *)(lVar9 + 4) != 0) {
          *(int *)((long)plVar7 + 0x44) = *(int *)(lVar9 + 4);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x40;
        }
      }
      if (local_30 != 0) {
        lVar9 = nla_data();
        if (*(int *)(lVar9 + 4) != -1) {
          *(uint *)((long)plVar7 + 0x4c) = (uint)(*(int *)(lVar9 + 4) != 0);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x100;
        }
      }
      if (local_28 != 0) {
        uVar5 = nla_parse_nested(&local_98,6,local_28,&DAT_0016a906);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        lVar9 = nla_get_u64(local_98);
        plVar7[0xb] = lVar9;
        lVar9 = nla_get_u64(local_90);
        plVar7[0xc] = lVar9;
        lVar9 = nla_get_u64(local_88);
        plVar7[0xd] = lVar9;
        lVar9 = nla_get_u64(local_80);
        plVar7[0xe] = lVar9;
        lVar9 = nla_get_u64(local_78);
        plVar7[0xf] = lVar9;
        lVar9 = nla_get_u64(local_70);
        plVar7[0x10] = lVar9;
        *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 8;
      }
      if (local_20 != 0) {
        lVar9 = nla_data();
        if (*(int *)(lVar9 + 4) != -1) {
          *(uint *)(plVar7 + 0x11) = (uint)(*(int *)(lVar9 + 4) != 0);
          *(uint *)((long)plVar7 + 0x14) = *(uint *)((long)plVar7 + 0x14) | 0x400;
        }
      }
      lVar9 = *plVar4;
      *plVar4 = (long)plVar7;
      plVar7[1] = (long)plVar4;
      *(long **)(lVar9 + 8) = plVar7;
      *plVar7 = lVar9;
      uVar6 = nla_next(uVar6,&local_b0);
      plVar4 = plVar7;
    }
  }
  return uVar5;
}

