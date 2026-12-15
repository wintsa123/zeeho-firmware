// 功能：实现 sqlite3_open_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、FUN_00031f9c、FUN_0001c53c、sqlite3_free、sqlite3_mutex_enter，使用字符串 "BINARY"，并访问全局量 DAT_00022562，根据条件分支处理。
// 名称：sqlite3_open_v2
// 地址：0x7d1dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sqlite3_open_v2(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int extraout_r1;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  uint auStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];

  *param_2 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  auStack_3c[0] = param_3;
  uVar2 = sqlite3_initialize();
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = 0x46 >> (auStack_3c[0] & 7) & 1;
  if (uVar2 == 0) {
    uVar2 = FUN_00031f9c(&DAT_00022562);
    return uVar2;
  }
  if ((DAT_000992fc == 0) || ((int)(auStack_3c[0] << 0x10) < 0)) {
    uVar2 = 0;
    if (-1 < (int)(auStack_3c[0] << 0xd)) goto LAB_0007cb36;
    auStack_3c[0] = auStack_3c[0] & 0xfffdffff;
  }
  else {
    if (-1 < (int)(auStack_3c[0] << 0xf)) {
      uVar2 = DAT_00099300;
    }
    if ((int)(auStack_3c[0] << 0xd) < 0) {
      auStack_3c[0] = auStack_3c[0] & 0xfffdffff;
    }
    else {
LAB_0007cb36:
      if (DAT_000993d4 != 0) {
        auStack_3c[0] = auStack_3c[0] | 0x20000;
      }
    }
  }
  auStack_3c[0] = auStack_3c[0] & 0xfff600e7;
  puVar3 = (undefined4 *)FUN_0001c53c(0x1d0,0);
  puVar11 = puVar3;
  if (puVar3 == (undefined4 *)0x0) goto LAB_0007ccf6;
  if (uVar2 != 0) {
    if (DAT_000992fc == 0) {
      puVar3[3] = 0;
    }
    else {
      iVar4 = (*DAT_00099348)(1);
      puVar3[3] = iVar4;
      if (iVar4 != 0) goto LAB_0007cb84;
    }
    puVar11 = (undefined4 *)0x0;
    sqlite3_free(puVar3);
    goto LAB_0007ccf6;
  }
  iVar4 = puVar3[3];
LAB_0007cb84:
  sqlite3_mutex_enter(iVar4);
  puVar3[0x15] = 0xf03b7906;
  puVar3[0xe] = 0xff;
  puVar3[5] = 2;
  puVar3[4] = puVar3 + 0x62;
  puVar13 = puVar3 + 0x18;
  puVar16 = &DAT_00084418;
  do {
    puVar15 = puVar13;
    uVar6 = puVar16[1];
    uVar7 = puVar16[2];
    uVar9 = puVar16[3];
    bVar17 = puVar16 != &DAT_00084428;
    *puVar15 = *puVar16;
    puVar15[1] = uVar6;
    puVar15[2] = uVar7;
    puVar15[3] = uVar9;
    puVar13 = puVar15 + 4;
    puVar16 = puVar16 + 4;
  } while (bVar17);
  puVar15[4] = 50000;
  puVar15[5] = 999;
  puVar15[6] = 1000;
  uVar1 = _DAT_000993a8;
  *(undefined1 *)(puVar3 + 0x12) = 0xff;
  puVar3[0x24] = 0x7fffffff;
  *(undefined8 *)(puVar3 + 10) = uVar1;
  puVar3[0x23] = 0;
  puVar3[6] = puVar3[6] | 0x1100060;
  puVar3[0x14] = 0;
  puVar3[0x5d] = 0;
  puVar3[0x5b] = 0;
  puVar3[0x5c] = 0;
  puVar3[0x5e] = 0;
  puVar3[0x51] = 0;
  puVar3[0x52] = 0;
  puVar3[0x50] = 0;
  puVar3[0x53] = 0;
  *(undefined1 *)((int)puVar3 + 0x43) = 1;
  FUN_000352c0(puVar3,"BINARY",1,0,0x1bd15,0);
  FUN_000352c0(puVar3,"BINARY",3,0,0x1bd15,0);
  FUN_000352c0(puVar3,"BINARY",2,0,0x1bd15,0);
  FUN_000352c0(puVar3,"NOCASE",1,0,&DAT_0001e201,0);
  FUN_000352c0(puVar3,"RTRIM",1,1,0x1bd15,0);
  if (*(char *)((int)puVar3 + 0x45) == '\0') {
    uVar6 = FUN_0001e600(puVar3,"BINARY");
    puVar3[0xc] = auStack_3c[0];
    puVar3[2] = uVar6;
    iVar4 = FUN_0003e804(param_4,param_1,auStack_3c,puVar3,&uStack_34,&iStack_30);
    if (iVar4 == 0) {
      iVar4 = FUN_000493f0(*puVar3,uStack_34,puVar3,puVar3[4] + 4,0,auStack_3c[0] | 0x100);
      if (iVar4 == 0) {
        iVar12 = puVar3[4];
        iVar4 = *(int *)(iVar12 + 4);
        if (*(char *)(iVar4 + 9) != '\0') {
          FUN_0001f48c(iVar4);
          iVar12 = puVar3[4];
          iVar4 = *(int *)(iVar12 + 4);
        }
        uVar6 = FUN_00023368(puVar3,iVar4);
        iVar4 = puVar3[4];
        *(undefined4 *)(iVar12 + 0xc) = uVar6;
        if (*(char *)((int)puVar3 + 0x45) == '\0') {
          *(undefined1 *)((int)puVar3 + 0x42) = *(undefined1 *)(*(int *)(iVar4 + 0xc) + 0x4d);
        }
        iVar12 = *(int *)(iVar4 + 4);
        if ((*(char *)(iVar12 + 9) != '\0') &&
           (iVar10 = *(int *)(iVar12 + 0xc) + -1, *(int *)(iVar12 + 0xc) = iVar10, iVar10 == 0)) {
          FUN_0001f4c8();
          iVar4 = puVar3[4];
        }
        uVar6 = FUN_00023368(puVar3,0);
        puVar13 = (undefined4 *)puVar3[4];
        *(undefined4 *)(iVar4 + 0x1c) = uVar6;
        *(undefined1 *)(puVar13 + 2) = 3;
        iVar4 = puVar3[4];
        *puVar13 = &DAT_00082eac;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined **)(iVar4 + 0x10) = &DAT_0007e8e0;
        puVar3[0x15] = 0xa029a697;
        if (*(char *)((int)puVar3 + 0x45) == '\0') {
          puVar3[0xd] = 0;
          if (puVar3[0x3d] != 0) {
            FUN_000277f0(puVar3);
          }
          iVar4 = sqlite3_overload_function(puVar3,"MATCH",2);
          if ((iVar4 == 7) && ((puVar3[0x11] & 0xffff00) == 0)) {
            FUN_0001d574(puVar3);
          }
          iVar4 = sqlite3_errcode(puVar3);
          if (iVar4 == 0) {
            if (DAT_0009a0fc != 0) {
              uVar2 = 0;
              do {
                uVar6 = 0;
                if (DAT_000992fc != 0) {
                  uVar6 = (*DAT_00099348)(2);
                }
                sqlite3_mutex_enter(uVar6);
                if (DAT_0009a0fc <= uVar2) {
                  sqlite3_mutex_leave(uVar6);
                  auStack_2c[0] = 0;
                  sqlite3_free();
                  break;
                }
                pcVar14 = *(code **)(DAT_0009a100 + uVar2 * 4);
                sqlite3_mutex_leave(uVar6);
                auStack_2c[0] = 0;
                if (pcVar14 == (code *)0x0) {
                  sqlite3_free(0,auStack_2c,&PTR_sqlite3_aggregate_context_00098b98);
                }
                else {
                  iVar4 = (*pcVar14)(puVar3);
                  if (iVar4 != 0) goto LAB_0007cf60;
                  sqlite3_free(auStack_2c[0]);
                }
                uVar2 = uVar2 + 1;
              } while( true );
            }
            goto LAB_0007ced2;
          }
          goto LAB_0007ce04;
        }
      }
      else {
        if (iVar4 == 0xc0a) {
          iVar4 = 7;
        }
        puVar3[0xd] = iVar4;
        FUN_000277f0(puVar3);
      }
    }
    else {
      if ((iVar4 == 7) && ((puVar3[0x11] & 0xffff00) == 0)) {
        FUN_0001d574(puVar3);
        iVar4 = extraout_r1;
      }
      pcVar8 = (char *)0x0;
      if (iStack_30 != 0) {
        pcVar8 = "%s";
      }
      FUN_00034e6c(puVar3,iVar4,pcVar8);
      sqlite3_free(iStack_30);
    }
  }
LAB_0007ccf0:
  sqlite3_mutex_leave(puVar3[3]);
LAB_0007ccf6:
  uVar2 = sqlite3_errcode(puVar11);
  if (uVar2 == 7) {
    puVar3 = (undefined4 *)0x0;
    sqlite3_close(puVar11);
  }
  else {
    puVar3 = puVar11;
    if (uVar2 != 0) {
      puVar11[0x15] = 0x4b771290;
    }
  }
  *param_2 = puVar3;
  sqlite3_free(uStack_34);
  return uVar2 & 0xff;
LAB_0007cf60:
  FUN_00034e6c(puVar3,iVar4,"automatic extension loading failed: %s",auStack_2c[0]);
  sqlite3_free(auStack_2c[0]);
LAB_0007ced2:
  iVar4 = sqlite3_errcode(puVar3);
  if (iVar4 == 0) {
    if (*(char *)((int)puVar3 + 0x45) == '\0') {
      iVar4 = sqlite3_create_module(puVar3,"fts4aux",&DAT_00098a24);
      if (iVar4 == 0) {
        puVar5 = (undefined2 *)sqlite3_malloc(0x14);
        if (puVar5 == (undefined2 *)0x0) {
          iVar4 = 7;
        }
        else {
          *puVar5 = 0x101;
          *(undefined4 *)(puVar5 + 4) = 0;
          *(undefined4 *)(puVar5 + 2) = 0;
          *(undefined4 *)(puVar5 + 6) = 0;
          *(undefined4 *)(puVar5 + 8) = 0;
          iVar4 = FUN_000296f0(puVar5,"simple",7,&DAT_00098a80);
          if (((iVar4 == 0) && (iVar4 = FUN_000296f0(puVar5,"porter",7,&DAT_00098a9c), iVar4 == 0))
             && (iVar4 = FUN_000296f0(puVar5,"unicode61",10,&DAT_00098ab8), iVar4 == 0)) {
            iVar4 = sqlite3_create_function(puVar3,"fts3_tokenizer",1,5,puVar5,0x3f571,0,0);
            if (((((iVar4 == 0) &&
                  (iVar4 = sqlite3_create_function(puVar3,"fts3_tokenizer",2,5,puVar5,0x3f571,0,0),
                  iVar4 == 0)) &&
                 ((iVar4 = sqlite3_overload_function(puVar3,"snippet",0xffffffff), iVar4 == 0 &&
                  ((iVar4 = sqlite3_overload_function(puVar3,"offsets",1), iVar4 == 0 &&
                   (iVar4 = sqlite3_overload_function(puVar3,"matchinfo",1), iVar4 == 0)))))) &&
                (iVar4 = sqlite3_overload_function(puVar3,"matchinfo",2), iVar4 == 0)) &&
               (iVar4 = sqlite3_overload_function(puVar3,"optimize",1), iVar4 == 0)) {
              iVar4 = sqlite3_create_module_v2(puVar3,"fts3",&DAT_00098ad4,puVar5,0x1cb61);
              if ((iVar4 == 0) &&
                 (iVar4 = sqlite3_create_module_v2(puVar3,&DAT_00082f10,&DAT_00098ad4,puVar5,0),
                 iVar4 == 0)) {
                iVar4 = sqlite3_create_module(puVar3,"fts3tokenize",&DAT_00098b30,puVar5);
                if (*(char *)((int)puVar3 + 0x45) == '\0') {
                  if ((((iVar4 != 0) ||
                       (iVar4 = sqlite3_create_function(puVar3,"rtreenode",2,1,0,0x3f83d,0,0),
                       iVar4 != 0)) ||
                      (iVar4 = sqlite3_create_function(puVar3,"rtreedepth",1,1,0,&DAT_0002fd35,0,0),
                      iVar4 != 0)) ||
                     (iVar4 = sqlite3_create_module_v2(puVar3,"rtree",&DAT_0009a094,0,0), iVar4 != 0
                     )) goto LAB_0007ce04;
                  iVar4 = sqlite3_create_module_v2(puVar3,"rtree_i32",&DAT_0009a094,1,0);
                }
                if (iVar4 == 0) goto LAB_0007ce0e;
              }
              goto LAB_0007ce04;
            }
          }
          else {
            iVar4 = 7;
          }
          FUN_0001cb28(puVar5);
          sqlite3_free(puVar5);
        }
      }
LAB_0007ce04:
      puVar3[0xd] = iVar4;
      FUN_000277f0(puVar3,iVar4);
    }
LAB_0007ce0e:
    FUN_0001c914(puVar3,0,DAT_00099314,DAT_00099318);
    sqlite3_wal_autocheckpoint(puVar3,1000);
  }
  goto LAB_0007ccf0;
}
