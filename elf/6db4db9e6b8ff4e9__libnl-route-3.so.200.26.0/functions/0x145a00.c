// 功能：功能未能确认；可见对 nl_addr_get_prefixlen、rtnl_route_guess_scope 的调用。
// rea decompile_all
// name: rtnl_route_build_msg
// address: 0x145a00
// body: available
// range: 0x145a00-0x145f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_route_build_msg(long param_1,long param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 uVar7;
  long lVar8;
  short *psVar9;
  undefined8 *puVar10;
  int local_18;
  int local_14;
  undefined1 local_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  _local_10 = (uint3)*(byte *)(param_2 + 0x38);
  _local_10 = CONCAT13(*(undefined1 *)(param_2 + 0x3b),_local_10);
  local_c = (undefined1)*(undefined4 *)(param_2 + 0x58);
  local_b = *(undefined1 *)(param_2 + 0x3c);
  local_a = *(undefined1 *)(param_2 + 0x3d);
  local_9 = *(undefined1 *)(param_2 + 0x3e);
  local_8 = *(uint *)(param_2 + 0x44);
  if (*(long *)(param_2 + 0x48) == 0) {
    return 0xfffffff2;
  }
  uVar1 = nl_addr_get_prefixlen(*(long *)(param_2 + 0x48));
  local_10 = (undefined1  [2])CONCAT11(uVar1,local_10[0]);
  if (*(long *)(param_2 + 0x50) != 0) {
    uVar1 = nl_addr_get_prefixlen();
    _local_10 = CONCAT12(uVar1,local_10);
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 4 & 1) == 0) {
    local_a = rtnl_route_guess_scope(param_2);
  }
  iVar3 = rtnl_route_get_nnexthops(param_2);
  if (iVar3 == 1) {
    pbVar6 = (byte *)rtnl_route_nexthop_n(param_2,0);
    local_8 = local_8 | *pbVar6;
  }
  iVar3 = nlmsg_append(param_1,local_10,0xc,4);
  if (-1 < iVar3) {
    if (*(char *)(param_2 + 0x38) != '\x1c') {
      local_14 = *(int *)(param_2 + 0x58);
      iVar3 = nla_put(param_1,0xf,4);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    iVar3 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x48));
    if (iVar3 != 0) {
      uVar4 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x48));
      uVar7 = nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x48));
      iVar3 = nla_put(param_1,1,uVar4,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 0xc & 1) != 0) {
      local_14 = *(int *)(param_2 + 0x60);
      iVar3 = nla_put(param_1,6,4);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 8 & 1) != 0) {
      uVar4 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x50));
      uVar7 = nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x50));
      iVar3 = nla_put(param_1,2,uVar4,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 0xd & 1) != 0) {
      uVar4 = nl_addr_get_len(*(undefined8 *)(param_2 + 0xb0));
      uVar7 = nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0xb0));
      iVar3 = nla_put(param_1,7,uVar4,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 9 & 1) != 0) {
      local_14 = *(int *)(param_2 + 0x5c);
      iVar3 = nla_put(param_1,3,4);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 0x12 & 1) != 0) {
      local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(param_2 + 0x40));
      iVar3 = nla_put(param_1,0x1a,1);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (*(char *)(param_2 + 0x3f) != '\0') {
      lVar8 = nla_nest_start(param_1,8);
      if (lVar8 == 0) {
        return 0xfffffff7;
      }
      iVar3 = 1;
      do {
        iVar5 = rtnl_route_get_metric(param_2,iVar3,&local_18);
        if (iVar5 == 0) {
          local_14 = local_18;
          iVar5 = nla_put(param_1,iVar3,4,&local_14);
          if (iVar5 < 0) {
            return 0xfffffff7;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x11);
      nla_nest_end(param_1,lVar8);
    }
    iVar3 = rtnl_route_get_nnexthops(param_2);
    if (iVar3 != 1) {
      iVar3 = rtnl_route_get_nnexthops(param_2);
      if (1 < iVar3) {
        lVar8 = nla_nest_start(param_1,9);
        if (lVar8 == 0) {
          return 0xfffffff7;
        }
        puVar10 = *(undefined8 **)(param_2 + 0xb8);
        while (puVar10 != (undefined8 *)(param_2 + 0xb8)) {
          psVar9 = (short *)nlmsg_reserve(param_1,8,4);
          if (psVar9 == (short *)0x0) {
            return 0xfffffff7;
          }
          *(undefined1 *)(psVar9 + 1) = *(undefined1 *)(puVar10 + -3);
          *(undefined1 *)((long)psVar9 + 3) = *(undefined1 *)((long)puVar10 + -0x16);
          *(undefined4 *)(psVar9 + 2) = *(undefined4 *)((long)puVar10 + -0x14);
          if (puVar10[-2] != 0) {
            uVar4 = nl_addr_get_len();
            uVar7 = nl_addr_get_binary_addr(puVar10[-2]);
            iVar3 = nla_put(param_1,5,uVar4,uVar7);
            if (iVar3 < 0) {
              return 0xfffffff7;
            }
          }
          if (puVar10[3] != 0) {
            uVar4 = nl_addr_get_len();
            uVar7 = nl_addr_get_binary_addr(puVar10[3]);
            iVar3 = nla_put(param_1,0x13,uVar4,uVar7);
            if (iVar3 < 0) {
              return 0xfffffff7;
            }
          }
          if ((puVar10[4] != 0) && (iVar3 = FUN_001439a8(param_1), iVar3 < 0)) {
            return 0xfffffff7;
          }
          if ((*(int *)(puVar10 + 2) != 0) &&
             (local_14 = *(int *)(puVar10 + 2), iVar3 = nla_put(param_1,0xb,4,&local_14), iVar3 < 0)
             ) {
            return 0xfffffff7;
          }
          if ((puVar10[5] != 0) && (iVar3 = FUN_0013d880(param_1), iVar3 < 0)) {
            return 0xfffffff7;
          }
          sVar2 = nlmsg_tail(*(undefined8 *)(param_1 + 0x30));
          puVar10 = (undefined8 *)*puVar10;
          *psVar9 = sVar2 - (short)psVar9;
        }
        nla_nest_end(param_1,lVar8);
      }
      return 0;
    }
    lVar8 = rtnl_route_nexthop_n(param_2,0);
    if (*(long *)(lVar8 + 8) != 0) {
      uVar4 = nl_addr_get_len();
      uVar7 = nl_addr_get_binary_addr(*(undefined8 *)(lVar8 + 8));
      iVar3 = nla_put(param_1,5,uVar4,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (((*(int *)(lVar8 + 4) == 0) ||
        (local_14 = *(int *)(lVar8 + 4), iVar3 = nla_put(param_1,4), -1 < iVar3)) &&
       ((*(int *)(lVar8 + 0x28) == 0 ||
        (local_14 = *(int *)(lVar8 + 0x28), iVar3 = nla_put(param_1,0xb,4), -1 < iVar3)))) {
      if (*(long *)(lVar8 + 0x30) != 0) {
        uVar4 = nl_addr_get_len();
        uVar7 = nl_addr_get_binary_addr(*(undefined8 *)(lVar8 + 0x30));
        iVar3 = nla_put(param_1,0x13,uVar4,uVar7);
        if (iVar3 < 0) {
          return 0xfffffff7;
        }
      }
      if ((*(long *)(lVar8 + 0x38) == 0) || (iVar3 = FUN_001439a8(param_1), -1 < iVar3)) {
        if (*(long *)(lVar8 + 0x40) == 0) {
          return 0;
        }
        iVar3 = FUN_0013d880(param_1);
        if (-1 < iVar3) {
          return 0;
        }
      }
    }
  }
  return 0xfffffff7;
}

