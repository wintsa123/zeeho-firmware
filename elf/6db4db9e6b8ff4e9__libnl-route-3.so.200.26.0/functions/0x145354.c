// 功能：功能未能确认；可见对 rtnl_route_alloc、nlmsg_parse 的调用。
// rea decompile_all
// name: rtnl_route_parse
// address: 0x145354
// body: available
// range: 0x145354-0x1459ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1459d4 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_route_parse(long param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  long lVar11;
  undefined2 *puVar12;
  ulong uVar13;
  undefined1 auStack_1b0 [8];
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_158;
  long local_150;
  long local_138;
  long local_120;
  long local_118;
  long local_108;
  long local_100;
  long local_e0;
  long alStack_d8 [18];
  long local_48;
  long local_40;
  long local_30;
  long local_28;
  
  lVar6 = rtnl_route_alloc();
  if (lVar6 == 0) goto LAB_00145430;
  *(uint *)(lVar6 + 0x28) = (uint)*(ushort *)(param_1 + 4);
  iVar2 = nlmsg_parse(param_1,0xc,auStack_1b0,0x1a,&DAT_0016bd40);
  if (iVar2 < 0) goto LAB_001455e0;
  pcVar7 = (char *)nlmsg_data(param_1);
  cVar1 = *pcVar7;
  *(char *)(lVar6 + 0x38) = cVar1;
  *(char *)(lVar6 + 0x3b) = pcVar7[3];
  *(uint *)(lVar6 + 0x58) = (uint)(byte)pcVar7[4];
  *(char *)(lVar6 + 0x3e) = pcVar7[7];
  *(char *)(lVar6 + 0x3d) = pcVar7[6];
  *(char *)(lVar6 + 0x3c) = pcVar7[5];
  *(undefined4 *)(lVar6 + 0x44) = *(undefined4 *)(pcVar7 + 8);
  *(undefined4 *)(lVar6 + 0x60) = 0;
  uVar13 = *(ulong *)(lVar6 + 0x30) | 0x7f;
  if (cVar1 != '\x1c') {
    uVar13 = *(ulong *)(lVar6 + 0x30) | 0x107f;
  }
  *(ulong *)(lVar6 + 0x30) = uVar13;
  if (local_1a8 == 0) {
    lVar8 = nl_addr_alloc(0);
    if (lVar8 != 0) {
      nl_addr_set_family(lVar8,*pcVar7);
      goto LAB_00145450;
    }
  }
  else {
    lVar8 = nl_addr_alloc_attr(local_1a8,cVar1);
    if (lVar8 != 0) {
LAB_00145450:
      nl_addr_set_prefixlen(lVar8,pcVar7[1]);
      iVar2 = rtnl_route_set_dst(lVar6,lVar8);
      if (iVar2 < 0) goto LAB_001455e0;
      nl_addr_put(lVar8);
      if (local_1a0 == 0) {
        if (pcVar7[2] != '\0') {
          lVar8 = nl_addr_alloc(0);
          goto LAB_00145488;
        }
      }
      else {
        lVar8 = nl_addr_alloc_attr(local_1a0,cVar1);
LAB_00145488:
        if (lVar8 == 0) goto LAB_00145430;
        nl_addr_set_prefixlen(lVar8,pcVar7[2]);
        rtnl_route_set_src(lVar6,lVar8);
        nl_addr_put(lVar8);
      }
      if (local_138 != 0) {
        uVar3 = nla_get_u32();
        rtnl_route_set_table(lVar6,uVar3);
      }
      if (local_198 != 0) {
        uVar3 = nla_get_u32();
        rtnl_route_set_iif(lVar6,uVar3);
      }
      if (local_180 != 0) {
        uVar3 = nla_get_u32();
        rtnl_route_set_priority(lVar6,uVar3);
      }
      if (local_178 != 0) {
        lVar8 = nl_addr_alloc_attr(local_178,cVar1);
        if (lVar8 == 0) goto LAB_00145430;
        rtnl_route_set_pref_src(lVar6,lVar8);
        nl_addr_put(lVar8);
      }
      if (local_170 != 0) {
        iVar2 = nla_parse_nested(alStack_d8,0x10,local_170,0);
        if (iVar2 < 0) goto LAB_001455e0;
        uVar13 = 1;
        do {
          if ((alStack_d8[uVar13] != 0) && (uVar4 = nla_len(), 3 < uVar4)) {
            uVar3 = nla_get_u32(alStack_d8[uVar13]);
            iVar5 = rtnl_route_set_metric(lVar6,uVar13 & 0xffffffff,uVar3);
            if (iVar5 < 0) goto LAB_001455e0;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != 0x11);
      }
      if (local_168 != 0) {
        puVar9 = (ushort *)nla_data(local_168);
        iVar2 = nla_len(local_168);
        uVar13 = (ulong)iVar2;
        lVar8 = 0;
        for (; (7 < uVar13 && (*puVar9 <= uVar13)); puVar9 = (ushort *)((long)puVar9 + uVar10)) {
          lVar8 = rtnl_route_nh_alloc();
          if (lVar8 == 0) goto LAB_00145430;
          rtnl_route_nh_set_weight(lVar8,*(undefined1 *)((long)puVar9 + 3));
          rtnl_route_nh_set_ifindex(lVar8,*(undefined4 *)(puVar9 + 2));
          rtnl_route_nh_set_flags(lVar8,(char)puVar9[1]);
          if (8 < *puVar9) {
            iVar2 = nla_parse(alStack_d8,0x1a,puVar9 + 4,*puVar9 - 8,&DAT_0016bd40);
            if (iVar2 < 0) goto LAB_00145764;
            if (alStack_d8[5] != 0) {
              lVar11 = nl_addr_alloc_attr(alStack_d8[5],*(undefined1 *)(lVar6 + 0x38));
              if (lVar11 == 0) {
                iVar2 = -5;
                goto LAB_00145764;
              }
              rtnl_route_nh_set_gateway(lVar8,lVar11);
              nl_addr_put(lVar11);
            }
            if (alStack_d8[0xb] != 0) {
              uVar3 = nla_get_u32();
              rtnl_route_nh_set_realms(lVar8,uVar3);
            }
            if (local_40 != 0) {
              lVar11 = nl_addr_alloc_attr(local_40,*(undefined1 *)(lVar6 + 0x38));
              if (lVar11 == 0) goto LAB_00145764;
              iVar2 = rtnl_route_nh_set_newdst(lVar8,lVar11);
              nl_addr_put(lVar11);
              if (iVar2 != 0) goto LAB_00145764;
            }
            lVar11 = local_48;
            if (local_48 != 0) {
              iVar5 = nla_len(local_48);
              puVar12 = (undefined2 *)nla_data(lVar11);
              lVar11 = nl_addr_build(*puVar12,puVar12 + 1,(long)(iVar5 + -2));
              if (lVar11 == 0) goto LAB_00145764;
              iVar2 = rtnl_route_nh_set_via(lVar8,lVar11);
              nl_addr_put(lVar11);
              if (iVar2 != 0) goto LAB_00145764;
            }
            if (((local_28 != 0) && (local_30 != 0)) &&
               (iVar2 = FUN_0013d970(local_28,local_30,lVar8), iVar2 != 0)) goto LAB_00145764;
          }
          rtnl_route_add_nexthop(lVar6,lVar8);
          uVar10 = (ulong)(*puVar9 + 3) & 0x1fffc;
          uVar13 = uVar13 - uVar10;
        }
        iVar2 = 0;
LAB_00145764:
        if (iVar2 != 0 && lVar8 != 0) {
          rtnl_route_nh_free(lVar8);
        }
        if (iVar2 < 0) goto LAB_001455e0;
      }
      if (local_150 != 0) {
        nla_memcpy(lVar6 + 200,local_150,0x20);
        *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x20000;
      }
      if (local_190 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = rtnl_route_nh_alloc();
        if (lVar8 == 0) goto LAB_001455e0;
        uVar3 = nla_get_u32(local_190);
        rtnl_route_nh_set_ifindex(lVar8,uVar3);
      }
      if (local_188 != 0) {
        if ((lVar8 == 0) && (lVar8 = rtnl_route_nh_alloc(), lVar8 == 0)) goto LAB_001455e0;
        lVar11 = nl_addr_alloc_attr(local_188,cVar1);
        if (lVar11 == 0) goto LAB_00145430;
        rtnl_route_nh_set_gateway(lVar8,lVar11);
        nl_addr_put(lVar11);
      }
      if (local_158 != 0) {
        if ((lVar8 == 0) && (lVar8 = rtnl_route_nh_alloc(), lVar8 == 0)) goto LAB_001455e0;
        uVar3 = nla_get_u32(local_158);
        rtnl_route_nh_set_realms(lVar8,uVar3);
      }
      if (local_118 != 0) {
        lVar11 = nl_addr_alloc_attr(local_118,*(undefined1 *)(lVar6 + 0x38));
        if (lVar11 == 0) goto LAB_00145430;
        iVar2 = rtnl_route_nh_set_newdst(lVar8,lVar11);
        nl_addr_put(lVar11);
        if (iVar2 != 0) goto LAB_001455e0;
      }
      if (local_120 != 0) {
        iVar2 = nla_len();
        puVar12 = (undefined2 *)nla_data(local_120);
        lVar11 = nl_addr_build(*puVar12,puVar12 + 1,(long)(iVar2 + -2));
        if (lVar11 == 0) goto LAB_00145430;
        iVar2 = rtnl_route_nh_set_via(lVar8,lVar11);
        nl_addr_put(lVar11);
        if (iVar2 != 0) goto LAB_001455e0;
      }
      if (local_e0 != 0) {
        uVar3 = nla_get_u8();
        rtnl_route_set_ttl_propagate(lVar6,uVar3);
      }
      if (((local_100 == 0) || (local_108 == 0)) ||
         (iVar2 = FUN_0013d970(local_100,local_108,lVar8), iVar2 == 0)) {
        if (lVar8 != 0) {
          rtnl_route_nh_set_flags(lVar8,pcVar7[8]);
          if (*(int *)(lVar6 + 0xa8) == 0) {
            rtnl_route_add_nexthop(lVar6,lVar8);
          }
          else {
            lVar11 = *(long *)(lVar6 + 0xb8) + -0x18;
            if (lVar11 == 0) {
              fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/route_obj.c",0x520,
                      "rtnl_route_parse");
                    /* WARNING: Subroutine does not return */
              __assert_fail("0","lib/route/route_obj.c",0x520,"rtnl_route_parse");
            }
            iVar2 = rtnl_route_nh_compare(lVar8,lVar11,*(undefined4 *)(lVar8 + 0x10),0);
            if (iVar2 != 0) {
              iVar2 = -7;
              goto LAB_001455e0;
            }
            rtnl_route_nh_free(lVar8);
          }
        }
        *param_2 = lVar6;
        return 0;
      }
      goto LAB_001455e0;
    }
  }
LAB_00145430:
  iVar2 = -5;
LAB_001455e0:
  rtnl_route_put(lVar6);
  return iVar2;
}

