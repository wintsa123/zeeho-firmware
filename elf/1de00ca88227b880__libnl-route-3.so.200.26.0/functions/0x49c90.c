// 功能：实现 rtnl_route_parse：解析输入并执行相应处理流程；调用 rtnl_route_alloc、nlmsg_parse、nlmsg_data、nl_addr_alloc、nl_addr_set_family，操作全局量 LAB_00049e44、DAT_000728ac，根据条件分支处理，包含循环遍历。
// 名称：rtnl_route_parse
// 地址：0x49c90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_route_parse(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined1 auStack_118 [4];
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_ec;
  int local_e8;
  int local_dc;
  int local_d0;
  int local_cc;
  int local_c4;
  int local_c0;
  int local_b0;
  undefined1 auStack_a0 [4];
  int aiStack_9c [4];
  int local_8c;
  int local_74;
  int local_58;
  int local_54;
  int local_4c;
  int local_48;

  iVar2 = rtnl_route_alloc();
  if (iVar2 == 0) goto LAB_00049e44;
  *(uint *)(iVar2 + 0x14) = (uint)*(ushort *)(param_1 + 4);
  iVar3 = nlmsg_parse(param_1,0xc,auStack_118,0x1d,&DAT_000728ac);
  if (iVar3 < 0) goto LAB_00049e0e;
  pcVar4 = (char *)nlmsg_data(param_1);
  uVar11 = *(uint *)(iVar2 + 0x20);
  cVar1 = *pcVar4;
  *(char *)(iVar2 + 0x28) = cVar1;
  if (cVar1 == '\x1c') {
    uVar11 = uVar11 | 0x7f;
  }
  *(char *)(iVar2 + 0x2b) = pcVar4[3];
  *(uint *)(iVar2 + 0x40) = (uint)(byte)pcVar4[4];
  *(char *)(iVar2 + 0x2e) = pcVar4[7];
  *(char *)(iVar2 + 0x2d) = pcVar4[6];
  *(char *)(iVar2 + 0x2c) = pcVar4[5];
  uVar10 = *(undefined4 *)(pcVar4 + 8);
  *(undefined4 *)(iVar2 + 0x48) = 0;
  if (cVar1 != '\x1c') {
    uVar11 = uVar11 | 0x107f;
  }
  *(undefined4 *)(iVar2 + 0x34) = uVar10;
  *(uint *)(iVar2 + 0x20) = uVar11;
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  if (local_114 == 0) {
    iVar5 = nl_addr_alloc();
    if (iVar5 != 0) {
      nl_addr_set_family(iVar5,*pcVar4);
      goto LAB_00049d30;
    }
  }
  else {
    iVar5 = nl_addr_alloc_attr(local_114,cVar1);
    if (iVar5 != 0) {
LAB_00049d30:
      nl_addr_set_prefixlen(iVar5,pcVar4[1]);
      iVar3 = rtnl_route_set_dst(iVar2,iVar5);
      if (iVar3 < 0) goto LAB_00049e0e;
      nl_addr_put(iVar5);
      if (local_110 == 0) {
        if (pcVar4[2] != '\0') {
          iVar3 = nl_addr_alloc();
          goto joined_r0x0004a0d8;
        }
      }
      else {
        iVar3 = nl_addr_alloc_attr(local_110,cVar1);
joined_r0x0004a0d8:
        if (iVar3 == 0) goto LAB_00049e44;
        nl_addr_set_prefixlen(iVar3,pcVar4[2]);
        rtnl_route_set_src(iVar2,iVar3);
        nl_addr_put(iVar3);
      }
      if (local_dc != 0) {
        uVar10 = nla_get_u32();
        rtnl_route_set_table(iVar2,uVar10);
      }
      if (local_10c != 0) {
        uVar10 = nla_get_u32();
        rtnl_route_set_iif(iVar2,uVar10);
      }
      if (local_100 != 0) {
        uVar10 = nla_get_u32();
        rtnl_route_set_priority(iVar2,uVar10);
      }
      if (local_fc != 0) {
        iVar3 = nl_addr_alloc_attr(local_fc,cVar1);
        if (iVar3 == 0) goto LAB_00049e44;
        rtnl_route_set_pref_src(iVar2,iVar3);
        nl_addr_put(iVar3);
      }
      if (local_f8 != 0) {
        iVar3 = nla_parse_nested(auStack_a0,0x11,local_f8,0);
        if (iVar3 < 0) goto LAB_00049e0e;
        iVar5 = 1;
        piVar13 = aiStack_9c;
        do {
          if ((*piVar13 != 0) && (uVar11 = nla_len(), 3 < uVar11)) {
            uVar10 = nla_get_u32(*piVar13);
            iVar3 = rtnl_route_set_metric(iVar2,iVar5,uVar10);
            if (iVar3 < 0) {
              goto LAB_00049e0e;
            }
          }
          iVar5 = iVar5 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar5 != 0x12);
      }
      if (local_f4 != 0) {
        puVar6 = (ushort *)nla_data(local_f4);
        uVar11 = nla_len(local_f4);
        if (7 < uVar11) {
          while (*puVar6 <= uVar11) {
            iVar5 = rtnl_route_nh_alloc();
            if (iVar5 == 0) goto LAB_00049e44;
            rtnl_route_nh_set_weight(iVar5,*(undefined1 *)((int)puVar6 + 3));
            rtnl_route_nh_set_ifindex(iVar5,*(undefined4 *)(puVar6 + 2));
            rtnl_route_nh_set_flags(iVar5,(char)puVar6[1]);
            if (8 < *puVar6) {
              iVar8 = nla_parse(auStack_a0,0x1d,puVar6 + 4,*puVar6 - 8,&DAT_000728ac);
              if (iVar8 < 0) {
                rtnl_route_nh_free(iVar5);
                iVar3 = iVar8;
                goto LAB_00049e0e;
              }
              if (local_8c != 0) {
                iVar3 = nl_addr_alloc_attr(local_8c,*(undefined1 *)(iVar2 + 0x28));
                if (iVar3 == 0) {
                  rtnl_route_nh_free(iVar5);
                  iVar3 = -5;
                  goto LAB_00049e0e;
                }
                rtnl_route_nh_set_gateway(iVar5,iVar3);
                nl_addr_put(iVar3);
              }
              if (local_74 != 0) {
                uVar10 = nla_get_u32();
                rtnl_route_nh_set_realms(iVar5,uVar10);
              }
              if (local_54 == 0) {
LAB_00049f28:
                iVar3 = local_58;
                if (local_58 != 0) {
                  iVar7 = nla_len(local_58);
                  puVar9 = (undefined2 *)nla_data(iVar3);
                  iVar7 = nl_addr_build(*puVar9,puVar9 + 1,iVar7 + -2);
                  if (iVar7 == 0) goto LAB_0004a136;
                  iVar3 = rtnl_route_nh_set_via(iVar5,iVar7);
                  nl_addr_put(iVar7);
                  if (iVar3 != 0) goto LAB_0004a11a;
                }
                if (((local_48 == 0) || (local_4c == 0)) ||
                   (iVar3 = FUN_000433d8(local_48,local_4c,iVar5), iVar3 == 0)) goto LAB_00049f80;
              }
              else {
                iVar7 = nl_addr_alloc_attr(local_54,*(undefined1 *)(iVar2 + 0x28));
                if (iVar7 == 0) {
LAB_0004a136:
                  if (iVar8 != 0) {
                    rtnl_route_nh_free(iVar5);
                  }
                  break;
                }
                iVar3 = rtnl_route_nh_set_newdst(iVar5,iVar7);
                nl_addr_put(iVar7);
                iVar8 = 0;
                if (iVar3 == 0) goto LAB_00049f28;
              }
LAB_0004a11a:
              rtnl_route_nh_free(iVar5);
              if (iVar3 < 0) goto LAB_00049e0e;
              break;
            }
LAB_00049f80:
            rtnl_route_add_nexthop(iVar2,iVar5);
            uVar12 = *puVar6 + 3 & 0xfffffffc;
            uVar11 = uVar11 - uVar12;
            puVar6 = (ushort *)((int)puVar6 + uVar12);
            if (uVar11 < 8) break;
          }
        }
      }
      if (local_e8 != 0) {
        nla_memcpy(iVar2 + 0xa4,local_e8,0x20);
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x20000;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      if (local_108 == 0) {
        if (local_104 != 0) {
          iVar5 = rtnl_route_nh_alloc();
          if (iVar5 != 0) goto LAB_00049fec;
          goto LAB_00049e44;
        }
        if (local_ec != 0) {
          iVar5 = rtnl_route_nh_alloc();
          if (iVar5 == 0) goto LAB_00049e44;
LAB_0004a00a:
          uVar10 = nla_get_u32(local_ec);
          rtnl_route_nh_set_realms(iVar5,uVar10);
          goto LAB_0004a016;
        }
        if (local_cc != 0) {
          iVar5 = rtnl_route_nh_alloc();
          if (iVar5 == 0) goto LAB_00049e44;
          goto LAB_0004a01a;
        }
        iVar5 = 0;
        if (local_d0 != 0) {
          iVar3 = nla_len(local_d0);
          puVar9 = (undefined2 *)nla_data(local_d0);
          iVar5 = rtnl_route_nh_alloc();
          if (iVar5 == 0) goto LAB_00049e44;
          goto LAB_0004a054;
        }
        goto LAB_0004a07c;
      }
      iVar5 = rtnl_route_nh_alloc();
      if (iVar5 == 0) goto LAB_00049e44;
      uVar10 = nla_get_u32(local_108);
      rtnl_route_nh_set_ifindex(iVar5,uVar10);
      if (local_104 == 0) {
LAB_0004a006:
        if (local_ec != 0) goto LAB_0004a00a;
LAB_0004a016:
        if (local_cc == 0) {
LAB_0004a03e:
          if (local_d0 != 0) {
            iVar3 = nla_len();
            puVar9 = (undefined2 *)nla_data(local_d0);
LAB_0004a054:
            iVar8 = nl_addr_build(*puVar9,puVar9 + 1,iVar3 + -2);
            if (iVar8 == 0) goto LAB_0004a0f2;
            iVar3 = rtnl_route_nh_set_via(iVar5,iVar8);
            nl_addr_put(iVar8);
            if (iVar3 != 0) goto LAB_0004a0f6;
          }
LAB_0004a07c:
          if (local_b0 != 0) {
            uVar10 = nla_get_u8();
            rtnl_route_set_ttl_propagate(iVar2,uVar10);
          }
          if ((local_c0 == 0) || (local_c4 == 0)) {
            if (iVar5 == 0) goto LAB_0004a0be;
          }
          else {
            if ((iVar5 == 0) && (iVar5 = rtnl_route_nh_alloc(), iVar5 == 0)) goto LAB_00049e44;
            iVar3 = FUN_000433d8(local_c0,local_c4,iVar5);
            if (iVar3 != 0) goto LAB_0004a0f6;
          }
          rtnl_route_nh_set_flags(iVar5,pcVar4[8]);
          if (*(int *)(iVar2 + 0x94) == 0) {
            rtnl_route_add_nexthop(iVar2,iVar5);
LAB_0004a0be:
            *param_2 = iVar2;
            return 0;
          }
          iVar3 = -7;
          iVar8 = rtnl_route_nh_compare
                            (iVar5,*(int *)(iVar2 + 0x9c) + -0x10,*(undefined4 *)(iVar5 + 0xc),0);
          if (iVar8 == 0) {
            rtnl_route_nh_free(iVar5);
            goto LAB_0004a0be;
          }
        }
        else {
LAB_0004a01a:
          iVar8 = nl_addr_alloc_attr(local_cc,*(undefined1 *)(iVar2 + 0x28));
          if (iVar8 == 0) goto LAB_0004a0f2;
          iVar3 = rtnl_route_nh_set_newdst(iVar5,iVar8);
          nl_addr_put(iVar8);
          if (iVar3 == 0) goto LAB_0004a03e;
        }
      }
      else {
LAB_00049fec:
        iVar3 = nl_addr_alloc_attr(local_104,cVar1);
        if (iVar3 != 0) {
          rtnl_route_nh_set_gateway(iVar5,iVar3);
          nl_addr_put(iVar3);
          goto LAB_0004a006;
        }
LAB_0004a0f2:
        iVar3 = -5;
      }
LAB_0004a0f6:
      rtnl_route_nh_free(iVar5);
      goto LAB_00049e0e;
    }
  }
LAB_00049e44:
  iVar3 = -5;
LAB_00049e0e:
  rtnl_route_put(iVar2);
  return iVar3;
}
