// 功能：实现 cfg80211_get_p2p_attr：查询、读取或获取所需数据；调用 memcpy，操作全局量 LAB_00011f74，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_get_p2p_attr
// 地址：0x11f50
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_get_p2p_attr(char *param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_38;
  void *local_34;

  if (param_2 == 0) {
    return 0xfffffffe;
  }
  if (1 < param_2) {
    bVar2 = false;
    uVar8 = 0;
    local_38 = 0;
    local_34 = param_4;
    do {
      uVar6 = (uint)(byte)param_1[1];
      uVar4 = uVar6 + 2;
      if (param_2 < uVar4) {
        return 0xffffffac;
      }
      if ((((*param_1 == -0x23 && 3 < uVar6) && (param_1[2] == 'P')) && (param_1[3] == 'o')) &&
         ((param_1[4] == -0x66 && (param_1[5] == '\t')))) {
        uVar6 = uVar6 - 4;
        uVar4 = uVar8;
        if (uVar6 <= uVar8) {
          uVar4 = uVar6;
        }
        bVar3 = bVar2;
        if (uVar4 == 0) {
          bVar3 = false;
        }
        if (bVar3) {
          local_38 = local_38 + (uVar4 & 0xffff) & 0xffff;
          if (local_34 != (void *)0x0) {
            uVar5 = param_5;
            if (uVar4 <= param_5) {
              uVar5 = uVar4;
            }
            param_5 = param_5 - uVar5;
            memcpy(local_34,param_1 + 6,uVar5);
            local_34 = (void *)((int)local_34 + uVar5);
          }
          if (uVar8 <= uVar6) {
            return local_38;
          }
        }
        uVar8 = uVar8 - (uVar4 & 0xffff) & 0xffff;
        if (uVar8 == 0) {
          uVar6 = uVar6 - uVar4;
          pbVar7 = (byte *)(param_1 + 6 + uVar4);
          if (uVar6 != 0) {
            if (uVar6 < 3) {
              return 0xffffffac;
            }
            while( true ) {
              uVar4 = (uint)*(ushort *)(pbVar7 + 1);
              uVar6 = uVar6 - 3;
              bVar1 = *pbVar7;
              uVar8 = uVar4;
              if (uVar6 <= uVar4) {
                uVar8 = uVar6;
              }
              if (bVar1 == param_3) {
                uVar5 = param_5;
                if (uVar8 <= param_5) {
                  uVar5 = uVar8;
                }
                local_38 = local_38 + (uVar8 & 0xffff) & 0xffff;
                if (local_34 != (void *)0x0) {
                  memcpy(local_34,pbVar7 + 3,uVar5);
                  local_34 = (void *)((int)local_34 + uVar5);
                  param_5 = param_5 - uVar5;
                }
                if (uVar4 <= uVar6) {
                  return local_38;
                }
              }
              uVar6 = uVar6 - uVar8;
              pbVar7 = pbVar7 + 3 + uVar8;
              if (uVar6 == 0) break;
              if (uVar6 < 3) {
                return 0xffffffac;
              }
            }
            uVar8 = uVar4 - (uVar8 & 0xffff) & 0xffff;
            uVar6 = (uint)(byte)param_1[1];
            bVar2 = bVar1 == param_3;
            uVar4 = uVar6 + 2;
            goto LAB_00011f74;
          }
        }
        uVar6 = (uint)(byte)param_1[1];
        uVar4 = uVar6 + 2;
      }
LAB_00011f74:
      param_1 = param_1 + uVar4;
      param_2 = param_2 + (-2 - uVar6);
      if (param_2 == 0) {
        if (uVar8 == 0) {
          bVar2 = false;
        }
        if (!bVar2) {
          return 0xfffffffe;
        }
        return 0xffffffac;
      }
    } while (param_2 != 1);
  }
  return 0xffffffac;
}
