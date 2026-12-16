// 功能：实现 sqlite3_load_extension：查询、读取或获取所需数据；调用 sqlite3_mutex_enter、strlen、VectorShiftRight、sqlite3_mprintf、sqlite3_free，使用字符串 "not authorized"，并访问全局量 LAB_0003ed4a，根据条件分支处理。
// 名称：sqlite3_load_extension
// 地址：0x3ecf4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_load_extension(int *param_1,byte *param_2,char *param_3,int *param_4)

{
  size_t sVar1;
  int iVar2;
  code *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  void *__dest;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *__s;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  uint local_3c;
  int local_34 [2];

  sqlite3_mutex_enter(param_1[3]);
  iVar12 = *param_1;
  local_34[0] = 0;
  if (param_2 == (byte *)0x0) {
    uVar15 = 300;
    iVar13 = 300;
    local_3c = 0;
  }
  else {
    sVar1 = strlen((char *)param_2);
    local_3c = sVar1 & 0x3fffffff;
    iVar13 = local_3c + 300;
    uVar15 = VectorShiftRight(CONCAT44(iVar13,iVar13),0x20);
  }
  iVar8 = param_1[6];
  if (param_4 == (int *)0x0) {
    if (iVar8 << 9 < 0) goto LAB_0003ed4a;
LAB_0003eef0:
    uVar10 = 1;
    goto LAB_0003eec4;
  }
  *param_4 = 0;
  if (-1 < iVar8 << 9) {
    uVar10 = 1;
    iVar12 = sqlite3_mprintf("not authorized");
    *param_4 = iVar12;
    goto LAB_0003eec4;
  }
LAB_0003ed4a:
  __s = param_3;
  if (param_3 == (char *)0x0) {
    __s = "sqlite3_extension_init";
  }
  iVar8 = (**(code **)(iVar12 + 0x28))(iVar12,param_2);
  uVar10 = (uint)uVar15;
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  if (iVar8 == 0) {
    iVar2 = sqlite3_mprintf("%s.%s",param_2,&DAT_0007fce8);
    if (iVar2 != 0) {
      iVar8 = (**(code **)(iVar12 + 0x28))(iVar12,iVar2);
      sqlite3_free(iVar2);
      if (iVar8 == 0) {
        if (param_4 != (int *)0x0) {
          local_34[0] = sqlite3_malloc64(uVar10,iVar7);
          *param_4 = local_34[0];
          if (local_34[0] != 0) {
            uVar10 = 1;
            sqlite3_snprintf(iVar13,local_34[0],"unable to open shared library [%s]",param_2);
            (**(code **)(iVar12 + 0x2c))(iVar12,local_3c + 299,local_34[0]);
            goto LAB_0003eec4;
          }
        }
        goto LAB_0003eef0;
      }
      goto LAB_0003ed90;
    }
  }
  else {
LAB_0003ed90:
    pcVar3 = (code *)(**(code **)(iVar12 + 0x30))(iVar12,iVar8,__s);
    if (param_3 == (char *)0x0 && pcVar3 == (code *)0x0) {
      pbVar9 = param_2;
      if (param_2 == (byte *)0x0) {
        pcVar4 = (char *)sqlite3_malloc64(0x1e,0);
        if (pcVar4 == (char *)0x0) goto LAB_0003f00a;
        iVar2 = -1;
        builtin_strncpy(pcVar4,"sqlite3_",8);
        iVar13 = 0;
      }
      else {
        sVar1 = strlen((char *)param_2);
        uVar11 = sVar1 & 0x3fffffff;
        pcVar4 = (char *)sqlite3_malloc64(uVar11 + 0x1e,0);
        if (pcVar4 == (char *)0x0) {
LAB_0003f00a:
          uVar10 = 7;
          (**(code **)(iVar12 + 0x34))(iVar12,iVar8);
          goto LAB_0003eec4;
        }
        iVar2 = uVar11 - 1;
        builtin_strncpy(pcVar4,"sqlite3_",8);
        if (uVar11 == 0) {
          iVar13 = 0;
        }
        else {
          pbVar5 = param_2 + uVar11;
          do {
            pbVar5 = pbVar5 + -1;
            if (*pbVar5 == 0x2f) {
              iVar13 = iVar2 + 1;
              pbVar9 = param_2 + iVar13;
              goto LAB_0003edfe;
            }
            bVar14 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar14);
          iVar13 = 0;
        }
      }
LAB_0003edfe:
      iVar6 = sqlite3_strnicmp(pbVar9,&DAT_0007fd1c,3);
      if (iVar6 == 0) {
        iVar13 = iVar2 + 4;
        pbVar9 = param_2 + iVar13;
      }
      uVar11 = (uint)*pbVar9;
      if (uVar11 == 0 || uVar11 == 0x2e) {
        iVar13 = 8;
      }
      else {
        pbVar9 = param_2 + iVar13;
        iVar13 = 8;
        do {
          if ((int)((uint)(byte)(&DAT_000841c0)[uVar11] << 0x1e) < 0) {
            pcVar4[iVar13] = (&DAT_000842d0)[uVar11];
            iVar13 = iVar13 + 1;
          }
          pbVar9 = pbVar9 + 1;
          uVar11 = (uint)*pbVar9;
        } while (uVar11 != 0x2e && uVar11 != 0);
      }
      builtin_strncpy(pcVar4 + iVar13,"_init",6);
      pcVar3 = (code *)(**(code **)(iVar12 + 0x30))(iVar12,iVar8,pcVar4);
      __s = pcVar4;
    }
    else {
      pcVar4 = (char *)0x0;
    }
    if (pcVar3 == (code *)0x0) {
      if (param_4 != (int *)0x0) {
        sVar1 = strlen(__s);
        iVar13 = uVar10 + (sVar1 & 0x3fffffff);
        local_34[0] = sqlite3_malloc64(iVar13,iVar7 + (uint)CARRY4(uVar10,sVar1 & 0x3fffffff));
        *param_4 = local_34[0];
        if (local_34[0] != 0) {
          sqlite3_snprintf(iVar13,local_34[0],"no entry point [%s] in shared library [%s]",__s,
                           param_2);
          (**(code **)(iVar12 + 0x2c))(iVar12,iVar13 + -1,local_34[0]);
        }
      }
      uVar10 = 1;
      (**(code **)(iVar12 + 0x34))(iVar12,iVar8);
      sqlite3_free(pcVar4);
      goto LAB_0003eec4;
    }
    sqlite3_free(pcVar4);
    uVar15 = (*pcVar3)(param_1,local_34,&PTR_sqlite3_aggregate_context_00098b98);
    if ((int)uVar15 != 0) {
      if ((int)uVar15 == 0x100) {
        uVar10 = 0;
      }
      else {
        if (param_4 != (int *)0x0) {
          iVar13 = sqlite3_mprintf("error during initialization: %s",local_34[0]);
          *param_4 = iVar13;
        }
        uVar10 = 1;
        sqlite3_free(local_34[0]);
        (**(code **)(iVar12 + 0x34))(iVar12,iVar8);
      }
      goto LAB_0003eec4;
    }
    __dest = (void *)FUN_0001d698(param_1,(int)((ulonglong)uVar15 >> 0x20),(param_1[0x2c] + 1) * 4,0
                                 );
    if (__dest != (void *)0x0) {
      if (0 < param_1[0x2c]) {
        memcpy(__dest,(void *)param_1[0x2d],param_1[0x2c] << 2);
      }
      FUN_0001cfe0(param_1,param_1[0x2d]);
      iVar12 = param_1[0x2c];
      param_1[0x2d] = (int)__dest;
      param_1[0x2c] = iVar12 + 1;
      *(int *)((int)__dest + iVar12 * 4) = iVar8;
      uVar10 = 0;
      goto LAB_0003eec4;
    }
  }
  uVar10 = 7;
LAB_0003eec4:
  if (*(char *)((int)param_1 + 0x45) == '\0') {
    uVar10 = uVar10 & param_1[0xe];
  }
  else {
    uVar10 = FUN_00027830(param_1);
  }
  sqlite3_mutex_leave(param_1[3]);
  return uVar10;
}
