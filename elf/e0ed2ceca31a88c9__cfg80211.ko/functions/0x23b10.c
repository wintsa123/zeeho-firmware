// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、software_udf、nla_put_64bit、warn_slowpath_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_00023c04，根据条件分支处理。
// 名称：FUN_00023b10
// 地址：0x23b10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b10(int param_1,int param_2,int *param_3,undefined1 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  uint local_30;
  int local_2c;

  iVar2 = genlmsg_put(param_1,0,0,&_LANCHOR0,0,param_4);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  local_30 = *(uint *)(param_2 + 0x38);
  iVar3 = nla_put(param_1,1,4,&local_30);
  if (iVar3 == 0) {
    if (param_3[4] != 0) {
      local_30 = *(uint *)(param_3[4] + 0xc0);
      iVar3 = nla_put(param_1,3,4,&local_30);
      if (iVar3 != 0) goto LAB_00023c04;
    }
    if (*param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x23c24);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_3 + -0x108);
    local_30 = param_3[5];
    iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
    if (iVar3 == 0) {
      piVar7 = *(int **)(param_2 + 0x8c);
      if (piVar7 == (int *)0x0) {
        warn_slowpath_null("net/wireless/nl80211.c",0x3279);
      }
      else {
        psVar10 = *(short **)(param_1 + 0x9c);
        uVar4 = nla_put(param_1,0x2d,0,0);
        uVar4 = uVar4 >> 0x1f;
        if (psVar10 == (short *)0x0) {
          uVar4 = 1;
        }
        if (uVar4 == 0) {
          if (0 < piVar7[1]) {
            iVar3 = 0;
            iVar8 = 0;
            do {
              iVar5 = nla_put(param_1,iVar3,*(undefined1 *)(*piVar7 + iVar8 + 0x20));
              if (iVar5 != 0) goto LAB_00023bee;
              iVar3 = iVar3 + 1;
              iVar8 = iVar8 + 0x21;
            } while (iVar3 < piVar7[1]);
          }
          *psVar10 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar10;
          psVar10 = *(short **)(param_1 + 0x9c);
          uVar4 = nla_put(param_1,0x2c,0);
          uVar4 = uVar4 >> 0x1f;
          if (psVar10 == (short *)0x0) {
            uVar4 = 1;
          }
          if (uVar4 == 0) {
            piVar9 = piVar7 + 0x18;
            uVar4 = 0;
            if (piVar7[2] != 0) {
              do {
                piVar9 = piVar9 + 1;
                local_30 = (uint)*(ushort *)(*piVar9 + 4);
                iVar3 = nla_put(param_1,uVar4,4,&local_30);
                if (iVar3 != 0) goto LAB_00023bee;
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)piVar7[2]);
            }
            *psVar10 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar10;
            if (((piVar7[4] == 0) || (iVar3 = nla_put(param_1,0x2a,piVar7[5]), iVar3 == 0)) &&
               ((local_30 = piVar7[7], local_30 == 0 ||
                (iVar3 = nla_put(param_1,0x9e,4,&local_30), iVar3 == 0)))) {
              local_30 = piVar7[0x14];
              local_2c = piVar7[0x15];
              if ((local_30 != 0 || local_2c != 0) &&
                 (iVar3 = nla_put_64bit(param_1,0xe9,8,&local_30,0x10), iVar3 == 0)) {
                nla_put(param_1,0xea,6,piVar7 + 0x16);
              }
            }
          }
        }
      }
LAB_00023bee:
      *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
      return 0;
    }
  }
LAB_00023c04:
  uVar4 = iVar2 - 0x14;
  if (uVar4 != 0) {
    uVar6 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar6);
  }
  return 0xffffffa6;
}
