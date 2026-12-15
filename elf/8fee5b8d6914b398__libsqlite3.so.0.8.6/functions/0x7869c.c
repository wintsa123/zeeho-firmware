// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_vtab_config、strlen、sqlite3_malloc、memset，使用字符串 "%s"，并访问全局量 DAT_00099530，根据条件分支处理。
// 名称：FUN_0007869c
// 地址：0x7869c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007869c(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  size_t __n;
  size_t __n_00;
  undefined4 *__s;
  undefined4 *__dest;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  void *__src;
  size_t __n_01;
  uint uVar7;
  void *__dest_00;
  undefined **ppuVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  bool bVar11;
  longlong lVar12;
  undefined4 local_60;
  undefined4 local_5c [4];
  undefined4 *local_4c [4];
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  local_5c[0] = DAT_00099530;
  local_5c[1] = DAT_00099534;
  local_5c[2] = DAT_00099538;
  local_5c[3] = DAT_0009953c;
  if ((int)param_3 < 6) {
    uVar7 = 2;
  }
  else if ((int)param_3 < 0xf) {
    uVar7 = param_3 & 1;
  }
  else {
    uVar7 = 3;
  }
  puVar9 = (undefined4 *)local_5c[uVar7];
  if (puVar9 != (undefined4 *)0x0) {
    uVar2 = sqlite3_mprintf("%s",puVar9);
    *param_6 = uVar2;
    return 1;
  }
  sqlite3_vtab_config(param_1,1);
  __n = strlen(*(char **)(param_4 + 4));
  __n_00 = strlen(*(char **)(param_4 + 8));
  __n_01 = __n + __n_00 + 0x1e2;
  __s = (undefined4 *)sqlite3_malloc(__n_01);
  if (__s == (undefined4 *)0x0) {
    return 7;
  }
  memset(__s,0,__n_01);
  __dest = __s + 0x78;
  cVar1 = (char)(((param_3 - 4) - ((int)(param_3 - 4) >> 0x1f) & 0x1ff) >> 1);
  __dest_00 = (void *)(__n + 1 + (int)__dest);
  *(char *)(__s + 5) = cVar1;
  __s[8] = __dest_00;
  *(bool *)((int)__s + 0x15) = param_2 != 0;
  __s[7] = __dest;
  *(char *)((int)__s + 0x16) = (cVar1 + '\x01') * '\b';
  __src = *(void **)(param_4 + 4);
  *__s = &DAT_0009a094;
  __s[9] = 1;
  memcpy(__dest,__src,__n);
  memcpy(__dest_00,*(void **)(param_4 + 8),__n_00);
  if (param_7 == 0) {
    iVar3 = sqlite3_mprintf("SELECT length(data) FROM \'%q\'.\'%q_node\' WHERE nodeno = 1",__s[7],
                            __s[8]);
    if (iVar3 == 0) {
      iVar4 = 7;
    }
    else {
      iVar4 = FUN_00078658(param_1,iVar3,__s + 4);
      if (iVar4 == 0) {
        sqlite3_free(iVar3);
        uVar10 = *(undefined4 *)(param_4 + 4);
        uVar2 = *(undefined4 *)(param_4 + 8);
        __s[3] = param_1;
LAB_0007887e:
        local_4c[1] = __s + 0xf;
        local_4c[3] = __s + 0x11;
        local_38 = __s + 0x13;
        local_30 = __s + 0x15;
        local_4c[0] = __s + 0xe;
        local_4c[2] = __s + 0x10;
        local_3c = __s + 0x12;
        local_34 = __s + 0x14;
        local_2c = __s + 0x16;
        iVar4 = sqlite3_table_column_metadata(param_1,__s[7],"sqlite_stat1",0,0,0,0,0,0);
        if (iVar4 == 0) {
          iVar3 = sqlite3_mprintf("SELECT stat FROM %Q.sqlite_stat1 WHERE tbl = \'%q_rowid\'",__s[7]
                                  ,__s[8]);
          if (iVar3 == 0) goto LAB_0007894c;
          iVar4 = sqlite3_prepare_v2(param_1,iVar3,0xffffffff,&local_60,0);
          if (iVar4 == 0) {
            iVar4 = sqlite3_step(local_60);
            if (iVar4 == 100) {
              lVar12 = sqlite3_column_int64(local_60,0);
              iVar4 = sqlite3_finalize(local_60);
              if (iVar4 != 0) goto LAB_000789e6;
              if (lVar12 != 0) {
                if ((int)((ulonglong)lVar12 >> 0x20) < (int)(uint)((uint)lVar12 < 100)) {
                  lVar12 = 100;
                }
                *(longlong *)(__s + 10) = lVar12;
                sqlite3_free(iVar3);
                goto LAB_000788ec;
              }
            }
            else {
              iVar4 = sqlite3_finalize(local_60);
              if (iVar4 != 0) {
LAB_000789e6:
                sqlite3_free(iVar3);
                goto LAB_00078822;
              }
            }
          }
          else if (iVar4 == 7) goto LAB_000789e6;
          __s[10] = 0x100000;
          __s[0xb] = 0;
          sqlite3_free(iVar3);
        }
        else {
          __s[10] = 0x100000;
          __s[0xb] = 0;
          if (iVar4 != 1) goto LAB_00078822;
        }
LAB_000788ec:
        puVar9 = local_5c + 3;
        iVar3 = 0;
        pcVar5 = "SELECT data FROM \'%q\'.\'%q_node\' WHERE nodeno = :1";
        ppuVar8 = &PTR_s_INSERT_OR_REPLACE_INTO___q____q__00098a04;
        while( true ) {
          iVar6 = sqlite3_mprintf(pcVar5,uVar10,uVar2);
          iVar3 = iVar3 + 1;
          if (iVar6 == 0) break;
          puVar9 = puVar9 + 1;
          iVar4 = sqlite3_prepare_v2(param_1,iVar6,0xffffffff,*puVar9,0);
          sqlite3_free(iVar6);
          bVar11 = iVar3 == 8;
          if (iVar3 < 9) {
            bVar11 = iVar4 == 0;
          }
          if (!bVar11) {
            if (iVar4 == 0) {
              iVar4 = sqlite3_mprintf("CREATE TABLE x(%s",*(undefined4 *)(param_4 + 0xc));
              bVar11 = iVar4 != 0;
              iVar3 = 0;
              if (bVar11) {
                iVar3 = param_3 - 4;
              }
              if ((bVar11 && param_3 != 4) && iVar3 < 0 == (bVar11 && SBORROW4(param_3,4))) {
                puVar9 = (undefined4 *)(param_4 + 0xc);
                uVar7 = 4;
                iVar3 = iVar4;
                do {
                  puVar9 = puVar9 + 1;
                  uVar7 = uVar7 + 1;
                  iVar4 = sqlite3_mprintf("%s, %s",iVar3,*puVar9);
                  sqlite3_free(iVar3);
                  bVar11 = iVar4 != 0;
                  iVar6 = 0;
                  if (bVar11) {
                    iVar6 = param_3 - uVar7;
                  }
                  iVar3 = iVar4;
                } while ((bVar11 && param_3 != uVar7) &&
                         iVar6 < 0 == (bVar11 && SBORROW4(param_3,uVar7)));
              }
              if (iVar4 != 0) {
                iVar3 = sqlite3_mprintf(&DAT_00082bd0,iVar4);
                sqlite3_free(iVar4);
                if (iVar3 != 0) {
                  iVar4 = sqlite3_declare_vtab(param_1,iVar3);
                  if (iVar4 == 0) {
                    sqlite3_free(iVar3);
                    *param_5 = __s;
                    return 0;
                  }
                  uVar2 = sqlite3_errmsg(param_1);
                  uVar2 = sqlite3_mprintf("%s",uVar2);
                  *param_6 = uVar2;
                  sqlite3_free(iVar3);
                  goto LAB_00078836;
                }
              }
              iVar4 = 7;
              sqlite3_free(0);
              goto LAB_00078836;
            }
            goto LAB_00078822;
          }
          pcVar5 = *ppuVar8;
          ppuVar8 = ppuVar8 + 1;
        }
        sqlite3_free();
LAB_0007894c:
        iVar4 = 7;
        goto LAB_00078822;
      }
    }
    uVar2 = sqlite3_errmsg(param_1);
    uVar2 = sqlite3_mprintf("%s",uVar2);
    *param_6 = uVar2;
  }
  else {
    local_4c[0] = puVar9;
    iVar3 = sqlite3_mprintf("PRAGMA %Q.page_size",__s[7]);
    if (iVar3 == 0) {
      iVar4 = 7;
    }
    else {
      iVar4 = FUN_00078658(param_1,iVar3,local_4c);
      if (iVar4 == 0) {
        iVar4 = (short)(ushort)*(byte *)((int)__s + 0x16) * 0x33 + 4;
        __s[4] = local_4c[0] + -0x10;
        if (iVar4 < (int)(local_4c[0] + -0x10)) {
          __s[4] = iVar4;
        }
        sqlite3_free(iVar3);
        uVar10 = *(undefined4 *)(param_4 + 4);
        uVar2 = *(undefined4 *)(param_4 + 8);
        __s[3] = param_1;
        iVar3 = sqlite3_mprintf("CREATE TABLE \"%w\".\"%w_node\"(nodeno INTEGER PRIMARY KEY, data BLOB);CREATE TABLE \"%w\".\"%w_rowid\"(rowid INTEGER PRIMARY KEY, nodeno INTEGER);CREATE TABLE \"%w\".\"%w_parent\"(nodeno INTEGER PRIMARY KEY, parentnode INTEGER);INSERT INTO \'%q\'.\'%q_node\' VALUES(1, zeroblob(%d))"
                                ,uVar10,uVar2,uVar10,uVar2,uVar10,uVar2,uVar10,uVar2,__s[4]);
        if (iVar3 == 0) goto LAB_0007894c;
        iVar4 = sqlite3_exec(param_1,iVar3,0,0,0);
        sqlite3_free(iVar3);
        if (iVar4 == 0) goto LAB_0007887e;
LAB_00078822:
        uVar2 = sqlite3_errmsg(param_1);
        uVar2 = sqlite3_mprintf("%s",uVar2);
        *param_6 = uVar2;
        goto LAB_00078836;
      }
    }
    uVar2 = sqlite3_errmsg(param_1);
    uVar2 = sqlite3_mprintf("%s",uVar2);
    *param_6 = uVar2;
  }
  sqlite3_free(iVar3);
LAB_00078836:
  iVar3 = __s[9];
  __s[9] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    FUN_00056e10(__s);
  }
  return iVar4;
}
