// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla_data、nla_len、nla_ok、nla_type、nla_get_u16，使用字符串 "DBG<1>%20s:%-4u %s: VLAN range flags differ; …"，并访问全局量 LAB_00030062，根据条件分支处理。
// 名称：FUN_0002ff60
// 地址：0x2ff60
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ff60(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint local_38;
  undefined4 local_2c [2];

  uVar3 = nla_data(param_2);
  local_2c[0] = nla_len(param_2);
  uVar8 = 0xffff;
  local_38 = 0;
  iVar4 = nla_ok(uVar3,local_2c[0]);
  do {
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = nla_type(uVar3);
    if (iVar4 == 1) {
      uVar2 = nla_get_u16(uVar3);
      *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x20;
      *(undefined2 *)(param_3 + 2) = uVar2;
      iVar4 = nla_len(uVar3);
joined_r0x000300b2:
      if (iVar4 != 4) {
        return 0xffffffea;
      }
      puVar5 = (ushort *)nla_data(uVar3);
      uVar10 = puVar5[1];
      uVar11 = (uint)uVar10;
      if (0xffd < (uVar11 - 1 & 0xffff)) {
        return 0xffffffea;
      }
      uVar1 = *puVar5;
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 0x10) == 0) {
          local_38 = uVar11;
        }
        else {
          if ((uVar1 ^ 0x10) != uVar8) {
            if (nl_debug < 1) {
              return 0xffffffea;
            }
            piVar6 = __errno_location();
            iVar4 = *piVar6;
            fprintf(stderr,"DBG<1>%20s:%-4u %s: VLAN range flags differ; can not handle it.\n",
                    "lib/route/link/bridge.c",0xda,"bridge_parse_af_full");
            *piVar6 = iVar4;
            return 0xffffffea;
          }
          if (uVar11 < local_38) {
            uVar8 = 0xffff;
            goto LAB_00030062;
          }
        }
        uVar7 = local_38;
        uVar12 = local_38;
        do {
          if ((uVar1 & 2) != 0) {
            *(ushort *)(param_3 + 0x18) = uVar10;
          }
          uVar9 = 1 << (uVar12 & 0x1f);
          if ((uVar1 & 4) != 0) {
            uVar9 = 1 << (uVar12 & 0x1f);
            *(uint *)(param_3 + 0x21c + (uVar7 >> 5) * 4) =
                 *(uint *)(param_3 + 0x21c + (uVar7 >> 5) * 4) | uVar9;
          }
          iVar4 = (uVar7 >> 5) * 4;
          uVar7 = uVar7 + 1;
          uVar12 = uVar7 & 0xffff;
          *(uint *)(param_3 + 0x1c + iVar4) = uVar9 | *(uint *)(param_3 + 0x1c + iVar4);
          *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x10;
        } while (uVar12 <= uVar11);
        uVar8 = 0xffff;
        uVar10 = uVar10 - (short)local_38;
        uVar7 = local_38 + 1 & 0xffff;
        if ((uVar11 + 1 & 0xffff) < uVar7) {
          uVar10 = 0;
        }
        local_38 = uVar7 + uVar10 & 0xffff;
      }
      else {
        uVar8 = uVar1 ^ 8;
        local_38 = uVar11;
      }
    }
    else {
      iVar4 = nla_type();
      if (iVar4 == 2) {
        iVar4 = nla_len(uVar3);
        goto joined_r0x000300b2;
      }
    }
LAB_00030062:
    uVar3 = nla_next(uVar3,local_2c);
    iVar4 = nla_ok(uVar3,local_2c[0]);
  } while( true );
}
