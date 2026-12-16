// 功能：实现 gcoOS_ProfileDB：处理相关业务逻辑；调用 fopen、fwrite、gcoOS_Print、fclose、free，使用字符串 "profile.database"，并访问全局量 DAT_000757c0，根据条件分支处理。
// 名称：gcoOS_ProfileDB
// 地址：0x372b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_ProfileDB(char *param_1,int *param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  char cStack_31;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;

  if (param_1 == (char *)0x0) {
    if (DAT_000757c0 == (void *)0x0) {
      return;
    }
    if (DAT_000757c4 != 0) {
      if ((DAT_000757c8 == (FILE *)0x0) &&
         (DAT_000757c8 = fopen("profile.database","wb"), DAT_000757c8 == (FILE *)0x0))
      goto LAB_0003744a;
      sVar4 = fwrite(DAT_000757c0,1,DAT_000757c4,DAT_000757c8);
      DAT_000757cc = DAT_000757cc + sVar4;
    }
    if (DAT_000757c8 != (FILE *)0x0) {
      local_30 = 0x23232c23;
      uStack_2c = 0x23232c23;
      uStack_28 = 0x23232c23;
      local_24 = 0x23;
      if (DAT_000757cc == 0) {
        iVar8 = 0xd;
      }
      else {
        iVar5 = 0xd;
        uVar9 = DAT_000757cc;
        do {
          iVar8 = iVar5 + -1;
          if ((&cStack_31)[iVar5] == ',') {
            iVar8 = iVar5 + -2;
          }
          bVar1 = 9 < uVar9;
          DAT_000757cc = uVar9 / 10;
          *(char *)((int)&local_30 + iVar8) = (char)uVar9 + (char)DAT_000757cc * -10 + '0';
          iVar5 = iVar8;
          uVar9 = DAT_000757cc;
        } while (0 < iVar8 && bVar1);
      }
      gcoOS_Print("Closing the profile database: %s bytes.",(int)&local_30 + iVar8);
      fclose(DAT_000757c8);
      DAT_000757c8 = (FILE *)0x0;
    }
LAB_0003744a:
    free(DAT_000757c0);
    DAT_000757c0 = (void *)0x0;
    return;
  }
  if (param_2 == (int *)0x0) {
    if (DAT_000757c0 == (void *)0x0) {
      return;
    }
    gcoOS_GetProfileTick(&local_30);
    uVar9 = DAT_000757c4 + 9;
    if (DAT_000757d4 < uVar9) {
      gcoOS_Print("PROFILE EXIT: index=%lu size=%lu bytes=%d level=%d",DAT_000757c4,DAT_000757d4,9,
                  DAT_000757d0);
      if ((DAT_000757c8 != (FILE *)0x0) ||
         (DAT_000757c8 = fopen("profile.database","wb"), DAT_000757c8 != (FILE *)0x0)) {
        sVar4 = fwrite(DAT_000757c0,1,DAT_000757c4,DAT_000757c8);
        DAT_000757cc = DAT_000757cc + sVar4;
      }
      uVar9 = 9;
      iVar8 = 1;
      DAT_000757c4 = 0;
    }
    else {
      iVar8 = DAT_000757c4 + 1;
    }
    pvVar6 = DAT_000757c0;
    puVar2 = (undefined1 *)((int)DAT_000757c0 + DAT_000757c4);
    DAT_000757c4 = uVar9;
    *puVar2 = 3;
    iVar5 = DAT_000757d0 + -1;
    DAT_000757d0 = iVar5;
    *(undefined4 *)((int)pvVar6 + iVar8) = local_30;
    *(undefined4 *)((int)pvVar6 + iVar8 + 4) = uStack_2c;
    if (iVar5 != 0) {
      return;
    }
    if (DAT_000757d8 <= DAT_000757d4 - uVar9) {
      return;
    }
    if (DAT_000757c8 == (FILE *)0x0) {
      DAT_000757c8 = fopen("profile.database","wb");
      if (DAT_000757c8 == (FILE *)0x0) {
        DAT_000757c4 = 0;
        return;
      }
      pvVar6 = DAT_000757c0;
      uVar9 = DAT_000757c4;
    }
    sVar4 = fwrite(pvVar6,1,uVar9,DAT_000757c8);
    DAT_000757cc = DAT_000757cc + sVar4;
    fflush(DAT_000757c8);
    DAT_000757c4 = 0;
    return;
  }
  if (DAT_000757c0 == (void *)0x0) {
    DAT_000757d4 = 0x2000000;
    pvVar6 = DAT_000757c0;
    while( true ) {
      DAT_000757c0 = pvVar6;
      uVar9 = DAT_000757d4;
      DAT_000757c0 = malloc(DAT_000757d4);
      if (DAT_000757c0 != (void *)0x0) break;
      DAT_000757d4 = uVar9 - 0x100000;
      pvVar6 = (void *)0x0;
      if (DAT_000757d4 == 0) {
        gcoOS_Print("Cannot create the profile buffer!");
        return;
      }
    }
    iVar8 = 1;
    if (uVar9 < 0x800002) {
      DAT_000757d8 = uVar9 >> 1;
    }
    else {
      DAT_000757d8 = 0x400000;
    }
    DAT_000757cc = 0;
    DAT_000757c4 = 0;
  }
  else {
    iVar8 = DAT_000757d0 + 1;
  }
  sVar4 = DAT_000757c4;
  DAT_000757d0 = iVar8;
  sVar3 = strlen(param_1);
  if (*param_2 == 0) {
    iVar5 = sVar3 + 0xe;
    if (DAT_000757d4 < iVar5 + sVar4) goto LAB_000374b6;
LAB_00037304:
    pvVar6 = DAT_000757c0;
    *(undefined1 *)((int)DAT_000757c0 + sVar4) = 1;
    sVar7 = sVar4 + sVar3 + 1;
    memcpy((void *)(sVar4 + 1 + (int)pvVar6),param_1,sVar3 + 1);
    iVar8 = sVar7 + 1;
    *param_2 = 1;
    DAT_000757c4 = sVar7;
  }
  else {
    if (DAT_000757d4 < sVar4 + 0xd) {
      iVar5 = 0xd;
LAB_000374b6:
      gcoOS_Print("PROFILE ENTRY: index=%lu size=%lu bytes=%d level=%d",sVar4,DAT_000757d4,iVar5,
                  iVar8);
      if ((DAT_000757c8 != (FILE *)0x0) ||
         (DAT_000757c8 = fopen("profile.database","wb"), DAT_000757c8 != (FILE *)0x0)) {
        sVar4 = fwrite(DAT_000757c0,1,DAT_000757c4,DAT_000757c8);
        DAT_000757cc = DAT_000757cc + sVar4;
      }
      sVar4 = 0;
      DAT_000757c4 = 0;
      if (*param_2 == 0) {
        sVar4 = 0;
        goto LAB_00037304;
      }
      iVar8 = 1;
    }
    else {
      iVar8 = sVar4 + 1;
    }
    pvVar6 = DAT_000757c0;
    *(undefined1 *)((int)DAT_000757c0 + sVar4) = 2;
  }
  *(int **)((int)pvVar6 + iVar8) = param_2;
  gcoOS_GetProfileTick(&local_30);
  sVar4 = DAT_000757c4;
  pvVar6 = DAT_000757c0;
  iVar8 = DAT_000757c4 + 5;
  DAT_000757c4 = DAT_000757c4 + 0xd;
  *(undefined4 *)((int)DAT_000757c0 + iVar8) = local_30;
  *(undefined4 *)((int)pvVar6 + sVar4 + 9) = uStack_2c;
  return;
}
