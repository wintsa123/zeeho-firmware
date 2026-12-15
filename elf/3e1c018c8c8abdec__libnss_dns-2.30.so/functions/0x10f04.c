// 功能：内部函数：中止执行流程或报告断言失败；调用 __ns_name_unpack、coprocessor_movefromRt、__ns_name_ntop、strlen、__ns_get16，操作全局量 LAB_00010f6e、LAB_000115c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010f04
// 地址：0x10f04
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00010f04(int *param_1,int param_2,int param_3,char *param_4,int param_5,int *param_6,int param_7
            ,uint param_8,int *param_9,undefined4 *param_10,int *param_11,undefined4 *param_12)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  void *__dest;
  char *__dest_00;
  short sVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  short *psVar12;
  short *psVar13;
  size_t sVar14;
  void *__src;
  undefined4 uVar15;
  void *pvVar16;
  char *__s;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  short *psVar21;
  undefined4 *puVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_5cc;
  code *local_5c8;
  uint local_5c4;
  char *local_5bc;
  int local_5b8;
  undefined4 *local_5b4;
  undefined4 *local_5a8;
  char *local_598;
  short local_58e [49];
  undefined1 auStack_52c [256];
  char acStack_42c [1032];

  uVar19 = -param_7 & 3;
  if ((param_8 <= uVar19) || (param_8 = param_8 - uVar19, param_8 < 0xd0)) {
LAB_00010f6e:
    *param_9 = 0x22;
    *param_10 = 0xffffffff;
    return 0xfffffffe;
  }
  *param_6 = 0;
  if (param_5 == 0xc) {
    local_5c8 = __res_dnok;
  }
  else {
    if ((param_5 != 0x1c) && (param_5 != 1)) {
      *param_9 = 2;
      return 0xffffffff;
    }
    local_5c8 = __res_hnok;
  }
  local_5c4 = (*(ushort *)(param_2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 6) >> 8);
  if (*(short *)(param_2 + 4) == 0x100) {
    if (param_8 <= (local_5c4 + 0x35) * 4) goto LAB_00010f6e;
    pvVar16 = (void *)(param_2 + param_3);
    local_5cc = (param_8 - 0xd0) + (local_5c4 + 1) * -4;
    iVar3 = __ns_name_unpack(param_2,pvVar16,param_2 + 0xc,auStack_52c,0xff);
    if (iVar3 == -1) {
      piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *piVar8;
    }
    else {
      puVar11 = (undefined4 *)(param_7 + uVar19);
      local_598 = (char *)(puVar11 + local_5c4 + 0x35);
      iVar4 = __ns_name_ntop(auStack_52c,local_598,local_5cc);
      if (iVar4 == -1) {
        piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar3 = *piVar8;
        if (iVar3 == 0x5a) goto LAB_00010f6e;
      }
      else {
        if (-1 < iVar3) {
          iVar4 = (*local_5c8)(local_598);
          if (iVar4 == 0) {
            puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar11 = 0x4a;
            *param_9 = 0x4a;
            *param_10 = 3;
            return 0xffffffff;
          }
          __src = (void *)(iVar3 + 4 + param_2 + 0xc);
          bVar2 = param_5 == 1;
          bVar23 = param_5 == 0x1c;
          if (bVar23 || bVar2) {
            sVar5 = strlen(local_598);
            uVar6 = sVar5 + 1;
            if (0xff < uVar6) goto LAB_000115c4;
            local_5cc = local_5cc - uVar6;
            *param_6 = (int)local_598;
            if (local_5cc < 0) goto LAB_00010f6e;
            __s = local_598 + uVar6;
          }
          else {
            __s = local_598;
            local_598 = param_4;
          }
          *(undefined4 *)(param_7 + uVar19) = 0;
          puVar22 = puVar11 + 0x34;
          param_6[1] = (int)puVar11;
          puVar11[0x34] = 0;
          param_6[4] = (int)puVar22;
          if ((local_5c4 == 0) || (pvVar16 <= __src)) {
LAB_000115c4:
            *param_10 = 3;
            *param_9 = 2;
            return 0xfffffffe;
          }
          local_5b8 = 0;
          local_5bc = param_4;
          local_5b4 = puVar11;
          local_5a8 = puVar22;
          while( true ) {
            local_5c4 = local_5c4 - 1;
            iVar3 = __ns_name_unpack(param_2,pvVar16,__src,auStack_52c,0xff);
            __dest_00 = __s;
            if (iVar3 == -1) break;
            iVar4 = __ns_name_ntop(auStack_52c,__s,local_5cc);
            if (iVar4 == -1) {
              piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar3 = *piVar8;
joined_r0x00010f6a:
              if (iVar3 == 0x5a) goto LAB_00010f6e;
              break;
            }
            if ((iVar3 < 0) || (iVar4 = (*local_5c8)(__s), iVar4 == 0)) break;
            iVar3 = iVar3 + (int)__src;
            __src = (void *)(iVar3 + 10);
            if (pvVar16 < __src) break;
            iVar4 = __ns_get16(iVar3);
            iVar20 = __ns_get16(iVar3 + 2);
            iVar17 = __ns_get32(iVar3 + 4);
            sVar5 = __ns_get16(iVar3 + 8);
            if ((int)pvVar16 - (int)__src < (int)sVar5) break;
            if (iVar20 == 1) {
              if (bVar23 || bVar2) {
                if (iVar4 == 5) {
                  if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                    *param_11 = iVar17;
                  }
                  if (local_5b4 < puVar11 + 0x2f) {
                    iVar3 = __dn_expand(param_2,pvVar16,__src,acStack_42c,0x401);
                    if ((-1 < iVar3) && (iVar4 = (*local_5c8)(acStack_42c), iVar4 != 0)) {
                      *local_5b4 = __s;
                      sVar5 = strlen(__s);
                      uVar19 = sVar5 + 1;
                      if (uVar19 < 0x100) {
                        __s = __s + uVar19;
                        local_5cc = local_5cc - uVar19;
                        sVar5 = strlen(acStack_42c);
                        sVar5 = sVar5 + 1;
                        if (local_5cc < (int)sVar5) goto LAB_00010f6e;
                        if ((int)sVar5 < 0x100) {
                          __src = (void *)(iVar3 + (int)__src);
                          *param_6 = (int)__s;
                          __dest_00 = __mempcpy(__s,acStack_42c,sVar5);
                          local_5cc = local_5cc - sVar5;
                          local_5b4 = local_5b4 + 1;
                          goto LAB_0001132a;
                        }
                      }
                      __dest_00 = __s;
                      local_5b4 = local_5b4 + 1;
                    }
                    break;
                  }
                }
                else {
LAB_00011266:
                  if (param_5 == iVar4) {
                    if (param_5 == 0xc) {
                      iVar3 = strcasecmp(local_5bc,__s);
                      if (iVar3 == 0) {
                        iVar3 = __ns_name_unpack(param_2,pvVar16,__src,auStack_52c,0xff);
                        if (iVar3 != -1) {
                          iVar4 = __ns_name_ntop(auStack_52c,__s,local_5cc);
                          if (iVar4 == -1) {
                            piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                            iVar3 = *piVar8;
                            goto joined_r0x00010f6a;
                          }
                          if ((-1 < iVar3) && (iVar3 = __res_hnok(__s), iVar3 != 0)) {
                            if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                              *param_11 = iVar17;
                            }
                            *param_6 = (int)__s;
                            *param_10 = 0;
                            return 1;
                          }
                        }
                        break;
                      }
                    }
                    else if (param_5 == 0x1c) {
                      iVar3 = strcasecmp((char *)*param_6,__s);
                      if (iVar3 == 0) {
                        sVar14 = 0x10;
LAB_00011294:
                        if (sVar5 != sVar14) break;
                        if (sVar5 == param_6[3]) {
                          if (local_5b8 == 0) {
                            if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                              *param_11 = iVar17;
                            }
                            if (param_12 != (undefined4 *)0x0) {
                              *param_12 = __s;
                            }
                            *param_6 = (int)__s;
                            sVar14 = strlen(__s);
                            __s = __s + sVar14 + 1;
                            local_5cc = local_5cc - (sVar14 + 1);
                          }
                          __dest = (void *)((uint)(__s + 3) & 0xfffffffc);
                          local_5cc = local_5cc - ((int)__dest - (int)__s);
                          if ((int)sVar5 <= local_5cc) {
                            *local_5a8 = __dest;
                            __dest_00 = __mempcpy(__dest,__src,sVar5);
                            local_5cc = local_5cc - sVar5;
                            __src = (void *)((int)__src + sVar5);
                            local_5b8 = local_5b8 + 1;
                            local_5a8 = local_5a8 + 1;
                            goto LAB_0001132a;
                          }
                          goto LAB_00010f6e;
                        }
                      }
                    }
                    else {
                      if (param_5 != 1) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      iVar3 = strcasecmp((char *)*param_6,__s);
                      sVar14 = 4;
                      if (iVar3 == 0) goto LAB_00011294;
                    }
                  }
                  __src = (void *)((int)__src + sVar5);
                }
              }
              else {
                if (param_5 != 0xc || iVar4 != 5) goto LAB_00011266;
                if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                  *param_11 = iVar17;
                }
                iVar3 = __dn_expand(param_2,pvVar16,__src,acStack_42c,0x401);
                if ((iVar3 < 0) || (iVar4 = __res_dnok(acStack_42c), iVar4 == 0)) break;
                __src = (void *)(iVar3 + (int)__src);
                sVar5 = strlen(acStack_42c);
                sVar5 = sVar5 + 1;
                if (local_5cc < (int)sVar5) goto LAB_00010f6e;
                if (0xff < (int)sVar5) break;
                local_5cc = local_5cc - sVar5;
                __dest_00 = __mempcpy(__s,acStack_42c,sVar5);
                local_5bc = __s;
              }
            }
            else {
              __src = (void *)((int)__src + sVar5);
            }
LAB_0001132a:
            if ((local_5c4 == 0) || (__s = __dest_00, pvVar16 <= __src)) break;
          }
          if (local_5b8 == 0) {
LAB_00011474:
            *param_10 = 3;
            if (puVar11 != local_5b4 && (bVar23 || bVar2)) {
              uVar15 = 0;
            }
            else {
              uVar15 = 0xfffffffe;
            }
            *param_9 = 2;
            return uVar15;
          }
          *local_5b4 = 0;
          *local_5a8 = 0;
          if (1 < local_5b8 && bVar2) {
            iVar3 = param_1[1];
            if (iVar3 == 0) {
              uVar19 = (uint)(*(byte *)(*param_1 + 0x164) >> 4);
            }
            else {
              uVar19 = *(uint *)(iVar3 + 0x18);
            }
            if (uVar19 != 0) {
              iVar4 = 0;
              psVar21 = local_58e;
              iVar20 = 0;
              if (0x2f < local_5b8) {
                local_5b8 = 0x30;
              }
              do {
                uVar6 = 0;
                do {
                  if (iVar3 == 0) {
                    if (uVar6 < *(byte *)(*param_1 + 0x164) >> 4) {
                      iVar17 = *param_1 + uVar6 * 8;
                      uVar10 = *(uint *)(iVar17 + 0x16c);
                      uVar18 = *(uint *)(iVar17 + 0x168);
                      goto LAB_000114d8;
                    }
LAB_00011140:
                    sVar7 = (short)uVar6;
                    goto LAB_00011142;
                  }
                  if (*(uint *)(iVar3 + 0x18) <= uVar6) goto LAB_00011140;
                  uVar18 = *(uint *)(*(int *)(iVar3 + 0x14) + uVar6 * 8);
                  uVar10 = *(uint *)(*(int *)(iVar3 + 0x14) + uVar6 * 8 + 4);
LAB_000114d8:
                  if ((uVar10 & *(uint *)*puVar22) == uVar18) goto LAB_00011140;
                  uVar6 = uVar6 + 1;
                } while (uVar19 != uVar6);
                sVar7 = (short)uVar19;
LAB_00011142:
                psVar21[1] = sVar7;
                if ((iVar4 == 0 && 0 < iVar20) && (iVar4 = iVar20, (int)*psVar21 <= (int)uVar6)) {
                  iVar4 = 0;
                }
                iVar20 = iVar20 + 1;
                puVar22 = puVar22 + 1;
                psVar21 = psVar21 + 1;
              } while (local_5b8 != iVar20);
              if ((iVar4 != 0) && (iVar4 < local_5b8)) {
                psVar21 = local_58e + 1 + iVar4;
                puVar22 = puVar11 + iVar4 + 0x34;
                iVar4 = iVar4 + -1;
                do {
                  puVar9 = puVar22;
                  psVar12 = psVar21;
                  do {
                    psVar13 = psVar12 + -1;
                    sVar7 = *psVar12;
                    if (psVar12[-1] <= sVar7) break;
                    puVar1 = puVar9 + -1;
                    uVar15 = *puVar1;
                    *psVar12 = psVar12[-1];
                    *psVar13 = sVar7;
                    *puVar1 = *puVar9;
                    *puVar9 = uVar15;
                    puVar9 = puVar1;
                    psVar12 = psVar13;
                  } while (psVar13 != local_58e + 1);
                  iVar4 = iVar4 + 1;
                  psVar21 = psVar21 + 1;
                  puVar22 = puVar22 + 1;
                } while (local_5b8 + -1 != iVar4);
              }
            }
          }
          if (*param_6 == 0) {
            sVar5 = strlen(local_598);
            sVar5 = sVar5 + 1;
            if (local_5cc < (int)sVar5) goto LAB_00010f6e;
            if (0xff < (int)sVar5) goto LAB_00011474;
            *param_6 = (int)__dest_00;
            memcpy(__dest_00,local_598,sVar5);
          }
          *param_10 = 0;
          return 1;
        }
        piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar3 = *piVar8;
      }
    }
    *param_9 = iVar3;
  }
  *param_10 = 3;
  return 0xffffffff;
}
