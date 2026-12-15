// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000e523c、FUN_000dd230、nla_put_flag、nlmsg_free、FUN_000dc892，使用字符串 "nl80211: Remove unsupported mode"，并访问全局量 LAB_000e6dca，根据条件分支处理。
// 名称：FUN_000e6b04
// 地址：0xe6b04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint * FUN_000e6b04(int *param_1,ushort *param_2,undefined2 *param_3,undefined1 *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *__ptr;
  void *pvVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort uVar10;
  char *param6;
  undefined *puVar11;
  uint uVar12;
  uint *__s;
  uint *puVar13;
  char *param0;
  int iVar14;
  char *param5;
  char *param4;
  ushort *local_108;
  uint *local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int local_f8;
  undefined4 uStack_f4;
  char local_f0 [200];
  undefined1 auStack_28 [4];

  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar14 = *param_1;
  local_104 = (uint *)0x0;
  uStack_100 = 0xffffffff;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  local_f8 = 0;
  local_108 = param_2;
  uVar2 = FUN_000e523c(iVar14);
  if ((uVar2 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x300;
  }
  iVar3 = FUN_000dd230(param_1,uVar8,1);
  if ((iVar3 == 0) || (iVar4 = nla_put_flag(iVar3,0xae), iVar4 != 0)) {
    nlmsg_free(iVar3);
    return (uint *)0x0;
  }
  iVar3 = FUN_000dc892(iVar14,iVar3,0xe60eb,&local_108,0,0);
  if (iVar3 != 0) {
    return (uint *)0x0;
  }
  iVar3 = nlmsg_alloc();
  if (iVar3 != 0) {
    FUN_000dc970(iVar14,iVar3,0,0x1f);
    if (((*(uint *)(iVar14 + 0x94) & 0x800000) == 0) ||
       (iVar4 = nla_put_u32(iVar3,1,*(undefined4 *)(iVar14 + 0x34)), iVar4 == 0)) {
      FUN_000dc892(iVar14,iVar3,0xe4c7f,&local_108,0,0);
    }
    else {
      nlmsg_free(iVar3);
    }
  }
  puVar13 = local_104;
  if (local_f8 != 0) {
    for (iVar14 = 0; (local_104 != (uint *)0x0 && (iVar14 < (int)(uint)*param_2));
        iVar14 = iVar14 + 1) {
      free((void *)local_104[iVar14 * 0x67 + 2]);
      free((void *)local_104[iVar14 * 0x67 + 4]);
    }
    free(local_104);
    *param_2 = 0;
    return (uint *)0x0;
  }
  *param_4 = (undefined1)uStack_f4;
  uVar1 = *param_2;
  puVar5 = local_104;
  for (uVar10 = 0; uVar10 < uVar1; uVar10 = uVar10 + 1) {
    if (puVar5[1] != 0) {
      iVar14 = *(int *)(puVar5[2] + 4);
      if (iVar14 < 2000) {
        puVar5[1] = 0;
      }
      else if (iVar14 < 4000) {
        *puVar5 = 0;
        for (iVar14 = 0; iVar14 < (int)puVar5[3]; iVar14 = iVar14 + 1) {
          if (200 < *(int *)(puVar5[4] + iVar14 * 4)) {
            *puVar5 = 1;
            break;
          }
        }
      }
      else {
        if (iVar14 < 0xc351) {
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
        }
        *puVar5 = uVar2;
      }
    }
    puVar5 = puVar5 + 0x67;
  }
  uVar2 = 0;
  while (uVar9 = (uint)*param_2, uVar2 < uVar9) {
    uVar9 = uVar2 + 1;
    puVar5 = puVar13 + uVar2 * 0x67;
    if (puVar13[uVar2 * 0x67] == 5) {
      FUN_000204c8(2,"nl80211: Remove unsupported mode");
      free((void *)puVar5[2]);
      free((void *)puVar5[4]);
      if (uVar9 < *param_2) {
        memmove(puVar5,puVar13 + uVar2 * 0x67 + 0x67,(*param_2 - uVar9) * 0x19c);
      }
      *param_2 = *param_2 - 1;
    }
    else {
      uVar2 = uVar9 & 0xffff;
    }
  }
  uVar2 = 0xffffffff;
  for (uVar12 = 0; (uVar12 & 0xffff) < uVar9; uVar12 = uVar12 + 1) {
    if (puVar13[uVar12 * 0x67] == 0) goto LAB_000e6dca;
    if (puVar13[uVar12 * 0x67] == 1) {
      uVar2 = uVar12;
    }
  }
  if ((uVar2 == 0xffffffff) ||
     (puVar5 = realloc(puVar13,uVar9 * 0x19c + 0x19c), puVar5 == (uint *)0x0)) {
    if (puVar13 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  else {
    uVar1 = *param_2;
    __s = puVar5 + (uint)uVar1 * 0x67;
    memset(__s,0,0x19c);
    uVar9 = puVar5[uVar2 * 0x67 + 2];
    *param_2 = *param_2 + 1;
    uVar12 = puVar5[uVar2 * 0x67 + 1];
    puVar5[(uint)uVar1 * 0x67] = 0;
    __s[1] = uVar12;
    __ptr = (void *)FUN_00025314(uVar9,puVar5[uVar2 * 0x67 + 1] * 0x68);
    __s[2] = (uint)__ptr;
    puVar13 = puVar5;
    if (__ptr != (void *)0x0) {
      __s[3] = 0;
      pvVar6 = malloc(0x10);
      __s[4] = (uint)pvVar6;
      if (pvVar6 != (void *)0x0) {
        for (iVar14 = 0; iVar14 < (int)puVar5[uVar2 * 0x67 + 3]; iVar14 = iVar14 + 1) {
          iVar3 = *(int *)(puVar5[uVar2 * 0x67 + 4] + iVar14 * 4);
          if ((((iVar3 == 10) || (iVar3 == 0x14)) || (iVar3 == 0x37)) || (iVar3 == 0x6e)) {
            *(int *)((int)pvVar6 + __s[3] * 4) = iVar3;
            uVar9 = __s[3];
            __s[3] = uVar9 + 1;
            if (uVar9 + 1 == 4) goto LAB_000e6db6;
          }
        }
        if (__s[3] != 0) {
LAB_000e6db6:
          FUN_000204c8(2,"nl80211: Added 802.11b mode based on 802.11g information");
          goto LAB_000e6dca;
        }
        free(__ptr);
        __ptr = (void *)__s[4];
      }
      free(__ptr);
    }
    *param_2 = *param_2 - 1;
  }
LAB_000e6dca:
  uVar1 = *param_2;
  iVar14 = 0;
  puVar5 = puVar13;
  do {
    if ((int)(uint)uVar1 <= iVar14) {
      return puVar13;
    }
    param0 = local_f0;
    for (iVar3 = 0; iVar3 < (int)puVar5[1]; iVar3 = iVar3 + 1) {
      iVar4 = iVar3 * 0x68 + puVar5[2];
      uVar2 = *(uint *)(iVar4 + 8);
      if ((uVar2 & 1) == 0) {
        param4 = "";
      }
      else {
        param4 = "[DISABLED]";
      }
      if ((uVar2 & 2) == 0) {
        param5 = "";
      }
      else {
        param5 = "[NO_IR]";
      }
      param6 = "[RADAR]";
      if ((uVar2 & 8) == 0) {
        param6 = "";
      }
      puVar7 = (undefined1 *)
               snprintf(param0,(size_t)(auStack_28 + -(int)param0)," %d%s%s%s",*(int *)(iVar4 + 4),
                        param4,param5,param6);
      if (((int)puVar7 < 0) || (auStack_28 + -(int)param0 <= puVar7)) break;
      param0 = param0 + (int)puVar7;
    }
    *param0 = '\0';
    if (*puVar5 < 4) {
      puVar11 = *(undefined **)(&DAT_0015c4bc + *puVar5 * 4);
    }
    else {
      puVar11 = &DAT_000f6aa1;
    }
    iVar14 = iVar14 + 1;
    FUN_000204c8(2,"nl80211: Mode IEEE %s:%s",puVar11,local_f0);
    puVar5 = puVar5 + 0x67;
  } while( true );
}
