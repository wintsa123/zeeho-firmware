// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019b18、FUN_00019a6c、sqlite3_realloc、memcpy、memcmp，操作全局量 LAB_000668f4、LAB_000669fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066820
// 地址：0x66820
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00066820(undefined4 param_1,void *param_2,size_t param_3,byte *param_4,int param_5,
                uint *param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  void *__s2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  size_t sVar10;
  uint *puVar11;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;

  if ((int)((uint)*param_4 << 0x18) < 0) {
    FUN_00019b18(param_4,&local_3c);
  }
  else {
    local_3c = (uint)*param_4;
  }
  pbVar8 = param_4 + param_5;
  iVar1 = FUN_00019a6c(param_4,&local_30);
  iVar2 = FUN_00019a6c(param_4 + iVar1);
  pbVar9 = param_4 + iVar1 + iVar2;
  if (pbVar8 < pbVar9) {
    return 0x10b;
  }
  puVar7 = param_6;
  if (pbVar8 != pbVar9) {
    puVar11 = param_7;
    if (param_7 != (uint *)0x0) {
      puVar11 = (uint *)0x1;
    }
    __s2 = (void *)0x0;
    if (param_6 != (uint *)0x0 || param_7 != (uint *)0x0) {
      iVar1 = 0;
      local_34 = 0;
      pvVar3 = (void *)0x0;
      do {
        uVar4 = (uint)*pbVar9;
        if ((int)(uVar4 << 0x18) < 0) {
          iVar2 = FUN_00019b18(pbVar9,&local_38);
          pbVar9 = pbVar9 + iVar2;
          if ((-1 < (int)local_34) && (-1 < (int)local_38)) goto LAB_000668f4;
LAB_000669fc:
          iVar1 = 0x10b;
          goto LAB_00066a02;
        }
        pbVar9 = pbVar9 + 1;
        local_38 = uVar4;
        if ((int)local_34 < 0) goto LAB_000669fc;
LAB_000668f4:
        if (pbVar8 < pbVar9 + local_38) goto LAB_000669fc;
        __s2 = pvVar3;
        if (iVar1 < (int)(local_38 + local_34)) {
          iVar1 = (local_38 + local_34) * 2;
          __s2 = (void *)sqlite3_realloc(pvVar3,iVar1);
          if (__s2 == (void *)0x0) {
            iVar1 = 7;
            goto LAB_00066a02;
          }
        }
        memcpy((void *)((int)__s2 + local_34),pbVar9,local_38);
        pbVar9 = pbVar9 + local_38;
        sVar10 = local_38 + local_34;
        __n = param_3;
        if ((int)sVar10 <= (int)param_3) {
          __n = sVar10;
        }
        uVar4 = memcmp(param_2,__s2,__n);
        if (puVar7 == (uint *)0x0) {
LAB_0006694a:
          if (((uint)puVar11 & uVar4 >> 0x1f) != 0) {
            *param_7 = local_30;
            param_7[1] = uStack_2c;
            uStack_2c = uStack_2c + (0xfffffffe < local_30);
            local_30 = local_30 + 1;
            break;
          }
          uStack_2c = uStack_2c + (0xfffffffe < local_30);
          if (pbVar8 <= pbVar9) {
            local_30 = local_30 + 1;
            goto LAB_00066a74;
          }
          if (param_7 == (uint *)0x0) goto LAB_00066acc;
          puVar7 = (uint *)0x0;
          puVar11 = (uint *)0x1;
        }
        else {
          if (((int)uVar4 < 0) || ((int)param_3 < (int)sVar10 && uVar4 == 0)) {
            *puVar7 = local_30;
            puVar7[1] = uStack_2c;
            goto LAB_0006694a;
          }
          uStack_2c = uStack_2c + (0xfffffffe < local_30);
          if (pbVar8 <= pbVar9) {
            local_30 = local_30 + 1;
            goto LAB_00066a70;
          }
          puVar11 = param_7;
          if (param_7 != (uint *)0x0) {
            puVar11 = (uint *)0x1;
          }
        }
        local_30 = local_30 + 1;
        local_34 = 0;
        if ((int)((uint)*pbVar9 << 0x18) < 0) {
          iVar2 = FUN_00019b18(pbVar9,&local_34);
        }
        else {
          iVar2 = 1;
          local_34 = (uint)*pbVar9;
        }
        pbVar9 = pbVar9 + iVar2;
        pvVar3 = __s2;
      } while( true );
    }
    goto LAB_00066962;
  }
  if (param_6 == (uint *)0x0) {
    __s2 = (void *)0x0;
  }
  else {
    __s2 = (void *)0x0;
LAB_00066a70:
    *puVar7 = local_30;
    puVar7[1] = uStack_2c;
  }
LAB_00066a74:
  if (param_7 == (uint *)0x0) goto LAB_00066962;
  *param_7 = local_30;
  param_7[1] = uStack_2c;
  sqlite3_free(__s2);
LAB_00066968:
  if ((int)local_3c < 2) {
    return 0;
  }
  local_34 = 0;
  local_30 = 0;
  if (param_6 == (uint *)0x0 || param_7 == (uint *)0x0) {
    if (param_6 != (uint *)0x0) {
      uVar5 = *param_6;
      uVar6 = param_6[1];
      goto LAB_00066994;
    }
  }
  else {
    uVar4 = param_6[1];
    uVar5 = *param_7;
    uVar6 = param_7[1];
    if (uVar4 == uVar6 && *param_6 == uVar5) goto LAB_00066994;
    iVar1 = FUN_00066748(param_1,uVar4,*param_6,uVar4,&local_34,&local_30,0);
    if (iVar1 != 0) {
      sqlite3_free(local_34);
LAB_00066a5e:
      local_34 = 0;
      pvVar3 = (void *)0x0;
LAB_00066a02:
      sqlite3_free(pvVar3);
      return iVar1;
    }
    iVar1 = FUN_00066820(param_1,param_2,param_3,local_34,local_30,param_6,0);
    sqlite3_free(local_34);
    if (iVar1 != 0) goto LAB_00066a5e;
  }
  uVar5 = *param_7;
  uVar6 = param_7[1];
  param_6 = (uint *)0x0;
LAB_00066994:
  local_34 = 0;
  iVar1 = FUN_00066748(param_1,0,uVar5,uVar6,&local_34,&local_30,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00066820(param_1,param_2,param_3,local_34,local_30,param_6,param_7);
  }
  sqlite3_free(local_34);
  return iVar1;
LAB_00066acc:
  local_30 = local_30 + 1;
LAB_00066962:
  sqlite3_free(__s2);
  goto LAB_00066968;
}
