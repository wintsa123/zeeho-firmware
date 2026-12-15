// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、__dn_skipname、__ns_name_unpack、__ns_name_ntop、__res_dnok，使用字符串 "in-addr.arpa"，并访问全局量 LAB_0001218a，根据条件分支处理。
// 名称：FUN_00011ebc
// 地址：0x11ebc
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011ebc(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,
            undefined4 *param_6,undefined4 *param_7,int param_8)

{
  ushort uVar1;
  int iVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  char *__s;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 *local_140;
  uint local_13c;
  undefined4 *local_134;
  undefined1 auStack_128 [260];

  uVar18 = -param_4 & 3;
  if (param_5 < uVar18 + 0xc0) {
LAB_0001218a:
    *param_6 = 0x22;
    *param_7 = 0xffffffff;
    return 0xfffffffe;
  }
  uVar13 = (*(ushort *)(param_1 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 4) >> 8);
  if (uVar13 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1d) < 0) {
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar7 = 1;
      uVar14 = 0;
    }
    else {
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar14 = 0xfffffffe;
      *puVar7 = 2;
    }
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    uVar15 = param_1 + param_2;
    uVar11 = param_1 + 0xc;
    do {
      uVar13 = uVar13 - 1;
      iVar2 = __dn_skipname(uVar11,uVar15);
      iVar9 = uVar11 + iVar2;
      uVar11 = uVar11 + iVar2 + 4;
      if ((iVar2 < 0) || ((int)(uVar15 - iVar9) < 4)) goto LAB_00011f16;
    } while (uVar13 != 0);
    uVar13 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    local_140 = (undefined4 *)(param_4 + uVar18);
    param_3[1] = local_140;
    *(undefined4 *)(param_4 + uVar18) = 0;
    uVar17 = uVar13 - 1;
    if (uVar13 != 0 && uVar11 < uVar15) {
      iVar2 = (param_5 - 0xc0) - uVar18;
      pcVar10 = (char *)(local_140 + 0x30);
      local_13c = 0;
      __s = pcVar10;
      while (iVar9 = __ns_name_unpack(param_1,uVar15,uVar11,auStack_128,0xff), iVar9 != -1) {
        iVar5 = __ns_name_ntop(auStack_128,__s,iVar2);
        if (iVar5 == -1) {
          piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          if (*piVar8 == 0x5a) goto LAB_0001218a;
          break;
        }
        if ((iVar9 < 0) || (iVar5 = __res_dnok(__s), iVar5 == 0)) break;
        puVar19 = (ushort *)(iVar9 + uVar11);
        if ((int)(uVar15 - (int)puVar19) < 10) {
LAB_00011f16:
          puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar7 = 3;
          return 0xffffffff;
        }
        puVar12 = puVar19 + 5;
        uVar11 = (uint)CONCAT11((char)puVar19[4],*(undefined1 *)((int)puVar19 + 9));
        if ((int)(uVar15 - (int)puVar12) < (int)uVar11) goto LAB_00011f16;
        if ((ushort)(puVar19[1] << 8 | puVar19[1] >> 8) == 1 &&
            (ushort)(*puVar19 << 8 | *puVar19 >> 8) == 0xc) {
          iVar9 = __ns_name_unpack(param_1,uVar15,puVar12,auStack_128,0xff);
          if (iVar9 == -1) {
            return 0xffffffff;
          }
          iVar5 = __ns_name_ntop(auStack_128,__s,iVar2);
          if (iVar5 == -1) {
            piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            if (*piVar8 != 0x5a) {
              return 0xffffffff;
            }
            goto LAB_0001218a;
          }
          if (iVar9 < 0) {
            return 0xffffffff;
          }
          iVar9 = __res_hnok(__s);
          if (iVar9 == 0) {
            return 0xffffffff;
          }
          if (local_140 + 2 < pcVar10) {
            *local_140 = __s;
            local_13c = local_13c + 1;
            sVar6 = strlen(__s);
            __s = __s + sVar6 + 1;
            iVar2 = iVar2 - (sVar6 + 1);
            param_3[2] = 2;
            local_140 = local_140 + 1;
          }
        }
        uVar11 = (int)puVar12 + uVar11;
        uVar17 = uVar17 - 1;
        bVar20 = 0xfffffffe < uVar17;
        if (uVar17 != 0xffffffff) {
          bVar20 = uVar15 <= uVar11;
        }
        if (bVar20) break;
      }
      if (local_13c != 0) {
        *local_140 = 0;
        if (param_8 != 1) {
          puVar7 = (undefined4 *)param_3[1];
          param_3[1] = puVar7 + 1;
          uVar14 = *puVar7;
          param_3[3] = 0;
          *param_3 = uVar14;
          return 1;
        }
        local_134 = (undefined4 *)param_3[1];
        pbVar16 = (byte *)*local_134;
        if (pbVar16 != (byte *)0x0) {
LAB_00011fc6:
          uVar18 = (uint)*pbVar16;
          local_140 = (undefined4 *)0x0;
          local_13c = 0;
LAB_00011fd0:
          uVar13 = (uint)pbVar16[1];
          if ((uVar18 == 0x30) && (uVar13 != 0x2e)) {
            if ((uVar13 & 0xdf) == 0x58) {
              uVar13 = (uint)pbVar16[2];
              pbVar16 = pbVar16 + 2;
              if (uVar13 == 0x2e) goto LAB_0001207a;
              uVar15 = 0x10;
            }
            else {
              pbVar16 = pbVar16 + 1;
              uVar15 = 8;
            }
            if (uVar13 == 0) goto LAB_0001207a;
            uVar11 = (uint)pbVar16[1];
            uVar18 = uVar13;
          }
          else {
            uVar15 = 10;
            uVar11 = uVar13;
          }
          ppuVar3 = __ctype_b_loc();
          pbVar16 = pbVar16 + 1;
          iVar2 = 0;
          puVar19 = *ppuVar3;
          do {
            uVar13 = (uint)puVar19[(short)uVar18];
            if (((int)(uVar13 << 0x14) < 0) && (uVar18 - 0x30 < uVar15)) {
              iVar2 = iVar2 * uVar15 + uVar18 + -0x30;
LAB_00011fec:
              if (uVar11 == 0 || uVar11 == 0x2e) goto LAB_00012042;
            }
            else {
              if ((uVar15 != 0x10) || (-1 < (int)(uVar13 << 0x13))) goto LAB_00011fec;
              pp_Var4 = __ctype_tolower_loc();
              iVar2 = iVar2 * 0x10 + -0x57 + (*pp_Var4)[(short)uVar18];
              if (uVar11 == 0 || uVar11 == 0x2e) goto LAB_00012042;
            }
            pbVar16 = pbVar16 + 1;
            uVar18 = uVar11;
            uVar11 = (uint)*pbVar16;
          } while( true );
        }
      }
    }
LAB_00012086:
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar14 = 0xfffffffe;
    *puVar7 = 2;
  }
  return uVar14;
LAB_00012042:
  if (uVar11 != 0x2e) goto LAB_0001207a;
  uVar18 = (uint)pbVar16[1];
  pbVar16 = pbVar16 + 1;
  uVar13 = (uint)local_140 & 0xff;
  local_140 = (undefined4 *)((int)local_140 + 8);
  local_13c = local_13c | iVar2 << uVar13;
  if ((-1 < (int)((uint)puVar19[uVar18] << 0x14)) &&
     (iVar2 = strcasecmp((char *)pbVar16,"in-addr.arpa"), iVar2 == 0)) {
    param_3[3] = local_13c;
    return 1;
  }
  if (local_140 == (undefined4 *)0x20) goto LAB_0001207a;
  goto LAB_00011fd0;
LAB_0001207a:
  local_134 = local_134 + 1;
  pbVar16 = (byte *)*local_134;
  if (pbVar16 == (byte *)0x0) goto LAB_00012086;
  goto LAB_00011fc6;
}
