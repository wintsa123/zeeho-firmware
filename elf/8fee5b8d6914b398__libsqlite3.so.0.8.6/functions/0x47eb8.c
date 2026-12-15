// 功能：实现 sqlite3_db_cacheflush：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_0001f49c、FUN_0001f4d0、sqlite3_mutex_leave、FUN_0001aae8，操作全局量 LAB_00047ece、LAB_00047f66，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_db_cacheflush
// 地址：0x47eb8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_db_cacheflush(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  bVar2 = false;
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  FUN_0001f49c(param_1);
  iVar7 = 0;
LAB_00047ece:
  do {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 <= iVar7) {
LAB_00047f66:
      FUN_0001f4d0(param_1);
      sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
      if (bVar2) {
        iVar7 = 5;
      }
      else {
        iVar7 = 0;
      }
      return iVar7;
    }
LAB_00047edc:
    while ((iVar5 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 0x10 + 4), iVar5 == 0 ||
           (*(char *)(iVar5 + 8) != '\x02'))) {
      iVar7 = iVar7 + 1;
      if (iVar4 <= iVar7) goto LAB_00047f66;
    }
    iVar5 = **(int **)(iVar5 + 4);
    iVar4 = *(int *)(iVar5 + 0x2c);
    if (*(char *)(iVar5 + 0x10) == '\0') {
      if (**(int **)(iVar5 + 0xd4) != 0) {
        iVar3 = **(int **)(iVar5 + 0xd4);
        do {
          iVar6 = *(int *)(iVar3 + 0x20);
          *(int *)(iVar3 + 0xc) = iVar6;
          iVar3 = iVar6;
        } while (iVar6 != 0);
      }
      iVar3 = FUN_0001aae8();
      if (iVar3 != 0 && iVar4 == 0) {
        sVar1 = *(short *)(iVar3 + 0x1a);
        iVar3 = *(int *)(iVar3 + 0xc);
        do {
          if (sVar1 == 0) {
            iVar4 = FUN_00047e20(iVar5);
            if (iVar4 != 0 || iVar3 == 0) break;
          }
          else if (iVar3 == 0) {
            iVar7 = iVar7 + 1;
            goto LAB_00047ece;
          }
          sVar1 = *(short *)(iVar3 + 0x1a);
          iVar3 = *(int *)(iVar3 + 0xc);
        } while( true );
      }
    }
    iVar7 = iVar7 + 1;
    if (iVar4 == 5) {
      iVar4 = *(int *)(param_1 + 0x14);
      bVar2 = true;
      if (iVar4 <= iVar7) goto LAB_00047f66;
      goto LAB_00047edc;
    }
    if (iVar4 != 0) {
      FUN_0001f4d0(param_1);
      sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
      return iVar4;
    }
  } while( true );
}
