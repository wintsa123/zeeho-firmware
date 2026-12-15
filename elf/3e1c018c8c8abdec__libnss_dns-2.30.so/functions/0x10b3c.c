// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __ns_name_unpack、coprocessor_movefromRt、__ns_name_ntop、__res_hnok、__ns_get16，操作全局量 LAB_00010b94、LAB_00010dde，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010b3c
// 地址：0x10b3c
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00010b3c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
                int *param_6,undefined4 *param_7,int *param_8,int *param_9)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  byte bVar11;
  bool bVar12;
  size_t sVar13;
  undefined4 *puVar14;
  void *__src;
  void *pvVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_558;
  undefined4 *local_550;
  uint local_54c;
  int local_544;
  int *local_540;
  undefined4 *local_53c;
  undefined1 auStack_52c [256];
  char acStack_42c [1032];

  puVar16 = (undefined4 *)*param_4;
  pvVar15 = (void *)(param_1 + param_2);
  local_540 = (int *)*param_3;
  uVar1 = *(ushort *)(param_1 + 6);
  local_558 = *param_5;
  if (*(short *)(param_1 + 4) != 0x100) goto LAB_00010b94;
  iVar2 = __ns_name_unpack(param_1,pvVar15,param_1 + 0xc,auStack_52c,0xff);
  if (iVar2 == -1) {
    piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *piVar10;
  }
  else {
    iVar3 = __ns_name_ntop(auStack_52c,puVar16,local_558);
    if (iVar3 == -1) {
      piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar10;
      if (iVar2 == 0x5a) {
LAB_00010dde:
        *param_6 = 0x22;
        *param_7 = 0xffffffff;
        return -2;
      }
    }
    else {
      if (-1 < iVar2) {
        iVar3 = __res_hnok(puVar16);
        if (iVar3 == 0) {
          puVar16 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar16 = 0x4a;
          *param_6 = 0x4a;
          *param_7 = 3;
          return -1;
        }
        local_54c = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if (local_54c == 0) {
LAB_00010c14:
          local_544 = 0;
          *param_7 = 1;
        }
        else {
          __src = (void *)(iVar2 + 4 + param_1 + 0xc);
          if (__src < pvVar15) {
            local_544 = 0;
            local_53c = (undefined4 *)0x0;
            local_550 = (undefined4 *)0x0;
            do {
              local_54c = local_54c - 1;
              iVar2 = __ns_name_unpack(param_1,pvVar15,__src,auStack_52c,0xff);
              if (iVar2 == -1) break;
              iVar3 = __ns_name_ntop(auStack_52c,puVar16,local_558);
              if (iVar3 == -1) {
                piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                if (*piVar10 == 0x5a) goto LAB_00010dde;
                break;
              }
              if ((iVar2 < 0) || (iVar4 = __res_hnok(puVar16), iVar4 == 0)) break;
              puVar14 = puVar16;
              if (*param_9 != 0 && local_550 == (undefined4 *)0x0) {
                local_558 = local_558 - iVar3;
                puVar14 = (undefined4 *)((int)puVar16 + iVar3);
                local_53c = puVar16;
              }
              puVar16 = puVar14;
              iVar2 = iVar2 + (int)__src;
              __src = (void *)(iVar2 + 10);
              if (pvVar15 < __src) break;
              iVar4 = __ns_get16(iVar2);
              iVar5 = __ns_get16(iVar2 + 2);
              iVar6 = __ns_get32(iVar2 + 4);
              sVar7 = __ns_get16(iVar2 + 8);
              if ((int)pvVar15 - (int)__src < (int)sVar7) break;
              if (iVar5 == 1) {
                if (iVar4 == 5) {
                  if ((param_8 != (int *)0x0) && (iVar6 < *param_8)) {
                    *param_8 = iVar6;
                  }
                  iVar2 = __dn_expand(param_1,pvVar15,__src,acStack_42c,0x401);
                  if ((iVar2 < 0) || (iVar4 = __res_hnok(acStack_42c), iVar4 == 0)) {
LAB_00010e88:
                    bVar11 = 1;
                  }
                  else {
                    __src = (void *)((int)__src + iVar2);
                    bVar11 = 0;
                    if (*param_9 != 0) {
                      puVar14 = puVar16;
                      if (puVar16 == (undefined4 *)((int)local_53c + iVar3)) {
                        local_558 = local_558 + iVar3;
                        puVar14 = local_53c;
                      }
                      sVar7 = strlen(acStack_42c);
                      sVar7 = sVar7 + 1;
                      if (local_558 < sVar7) goto LAB_00010dde;
                      puVar16 = puVar14;
                      if (0xff < sVar7) goto LAB_00010e88;
                      local_558 = local_558 - sVar7;
                      puVar16 = __mempcpy(puVar14,acStack_42c,sVar7);
                      bVar11 = 0;
                      local_550 = puVar14;
                    }
                  }
                }
                else if (iVar4 == 0x1c || iVar4 == 1) {
                  if (iVar4 == 1) {
                    sVar13 = 4;
                  }
                  else if (iVar4 == 0x1c) {
                    sVar13 = 0x10;
                  }
                  else {
                    sVar13 = 0xffffffff;
                  }
                  if (sVar7 != sVar13) break;
                  puVar14 = (undefined4 *)*local_540;
                  if (puVar14 == (undefined4 *)0x0) {
                    uVar8 = -(int)puVar16 & 3;
                    puVar14 = (undefined4 *)((int)puVar16 + uVar8);
                    if ((local_558 <= uVar8) || (local_558 - uVar8 < 0x20)) goto LAB_00010dde;
                    local_558 = (local_558 - uVar8) - 0x20;
                    puVar16 = puVar14 + 8;
                    *local_540 = (int)puVar14;
                  }
                  iVar2 = *param_9;
                  *puVar14 = 0;
                  puVar14[1] = 0;
                  if (iVar2 == 0) {
                    iVar2 = *local_540;
                  }
                  else {
                    if ((param_8 != (int *)0x0) && (iVar6 < *param_8)) {
                      *param_8 = iVar6;
                    }
                    iVar2 = *local_540;
                    puVar14 = local_550;
                    if (local_550 == (undefined4 *)0x0) {
                      puVar14 = local_53c;
                    }
                    *(undefined4 **)(iVar2 + 4) = puVar14;
                    *param_9 = 0;
                  }
                  if (iVar4 == 1) {
                    uVar9 = 2;
                  }
                  else {
                    uVar9 = 10;
                  }
                  *(undefined4 *)(iVar2 + 8) = uVar9;
                  memcpy((void *)(iVar2 + 0xc),__src,sVar7);
                  local_540 = (int *)*local_540;
                  __src = (void *)((int)__src + sVar7);
                  bVar11 = 0;
                  local_540[7] = 0;
                  local_544 = 1;
                }
                else {
                  bVar11 = 0;
                  __src = (void *)((int)__src + sVar7);
                }
              }
              else {
                __src = (void *)((int)__src + sVar7);
                bVar11 = 0;
              }
              if (local_54c == 0) break;
              bVar12 = (bool)(bVar11 ^ 1);
              if (pvVar15 <= __src) {
                bVar12 = false;
              }
            } while (bVar12);
            if (local_544 != 0) {
              *param_3 = local_540;
              *param_4 = puVar16;
              *param_5 = local_558;
              *param_7 = 0;
              return local_544;
            }
            if (local_550 != (undefined4 *)0x0) goto LAB_00010c14;
          }
          local_544 = -2;
          *param_7 = 0xffffffff;
        }
        return local_544;
      }
      piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar10;
    }
  }
  *param_6 = iVar2;
LAB_00010b94:
  *param_7 = 3;
  return -1;
}
