// 功能：内部函数：作为内部辅助例程执行数据处理；调用 x、FUN_0006eb8c、FUN_0001f48c、FUN_000438b4、FUN_00021a14，使用字符串 "sqlite_temp_master"，并访问全局量 LAB_000601e6，根据条件分支处理。
// 名称：FUN_00060074
// 地址：0x60074
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00060074(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  char *local_6c;
  char *local_5c;
  char *local_58;
  char *local_54;
  undefined4 uStack_50;
  int local_4c;
  undefined4 *local_48;
  int iStack_44;
  int local_40;
  uint local_3c [4];
  uint local_2c;

  if (param_2 == 1) {
    local_6c = "sqlite_temp_master";
  }
  else {
    local_6c = "sqlite_master";
  }
  local_5c = local_6c;
  local_58 = "1";
  local_54 = "CREATE TABLE x(type text,name text,tbl_name text,rootpage integer,sql text)";
  uStack_50 = 0;
  local_40 = 0;
  local_4c = param_1;
  local_48 = param_3;
  iStack_44 = param_2;
  FUN_0006eb8c(&local_4c,3,&local_5c);
  iVar6 = local_40;
  if (local_40 != 0) {
    bVar1 = local_40 == 0xc0a || local_40 == 7;
    iVar3 = local_40;
    goto LAB_000601e6;
  }
  iVar11 = param_2 * 0x10;
  iVar13 = *(int *)(param_1 + 0x10) + iVar11;
  iVar3 = *(int *)(iVar13 + 4);
  if (iVar3 == 0) {
    if (param_2 == 1) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
      *(ushort *)(iVar6 + 0x4e) = *(ushort *)(iVar6 + 0x4e) | 1;
      return 0;
    }
    return 0;
  }
  if (*(char *)(iVar3 + 9) != '\0') {
    FUN_0001f48c();
    iVar3 = *(int *)(iVar13 + 4);
  }
  if (*(char *)(iVar3 + 8) == '\0') {
    iVar3 = FUN_000438b4();
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar13 + 4);
      bVar2 = true;
      goto LAB_000600e8;
    }
    if (iVar3 == 0x204) {
      pcVar8 = "abort due to ROLLBACK";
    }
    else {
      pcVar8 = (char *)FUN_00021a14();
    }
    FUN_0001cfe0(param_1,*param_3);
    uVar4 = FUN_0001d7d8(param_1,pcVar8);
    bVar1 = iVar3 == 0xc0a || iVar3 == 7;
    *param_3 = uVar4;
  }
  else {
    bVar2 = false;
LAB_000600e8:
    iVar5 = 0;
    while( true ) {
      iVar15 = iVar5 + 1;
      FUN_00025590(iVar3,iVar15,local_3c + iVar5);
      if (iVar15 == 5) break;
      iVar3 = *(int *)(iVar13 + 4);
      iVar5 = iVar15;
    }
    puVar12 = *(uint **)(iVar13 + 0xc);
    *puVar12 = local_3c[0];
    if (local_2c == 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar11 + 0xc);
      *(ushort *)(iVar3 + 0x4e) = *(ushort *)(iVar3 + 0x4e) | 4;
      bVar10 = *(byte *)(param_1 + 0x42);
LAB_00060236:
      uVar7 = puVar12[0x14];
      *(byte *)((int)puVar12 + 0x4d) = bVar10;
joined_r0x00060134:
      if (uVar7 == 0) {
        if ((int)local_3c[2] < 0) {
          if (local_3c[2] == 0x80000000) {
            local_3c[2] = 0x7fffffff;
          }
          else {
            local_3c[2] = -local_3c[2];
          }
        }
        else if (local_3c[2] == 0) {
          local_3c[2] = 0xfffff830;
        }
        puVar12[0x14] = local_3c[2];
        FUN_0001f6dc(*(undefined4 *)(iVar13 + 4));
        puVar12 = *(uint **)(iVar13 + 0xc);
        uVar7 = local_3c[1] & 0xff;
        *(char *)(puVar12 + 0x13) = (char)local_3c[1];
        if (uVar7 != 0) goto LAB_0006026a;
LAB_00060146:
        *(undefined1 *)(puVar12 + 0x13) = 1;
      }
      else {
        uVar7 = local_3c[1] & 0xff;
        *(char *)(puVar12 + 0x13) = (char)local_3c[1];
        if (uVar7 == 0) goto LAB_00060146;
LAB_0006026a:
        if (4 < uVar7) {
          FUN_0001cfe0(param_1,*param_3);
          pcVar8 = "unsupported file format";
          goto LAB_0006027c;
        }
      }
      if (param_2 == 0 && 3 < (int)local_3c[1]) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffff7fff;
      }
      uVar4 = FUN_0003c380(param_1,"SELECT name, rootpage, sql FROM \"%w\".%s ORDER BY rowid",
                           *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar11),local_6c);
      uVar14 = *(undefined4 *)(param_1 + 0x128);
      *(undefined4 *)(param_1 + 0x128) = 0;
      iVar5 = sqlite3_exec(param_1,uVar4,0x6eb8d,&local_4c,0);
      iVar3 = local_40;
      *(undefined4 *)(param_1 + 0x128) = uVar14;
      if (iVar5 == 0) {
        FUN_0001cfe0(param_1,uVar4);
        if (iVar3 != 0) goto LAB_000601a6;
        FUN_0005ff98(param_1,param_2);
        if (*(char *)(param_1 + 0x45) != '\0') goto LAB_000601ac;
      }
      else {
        FUN_0001cfe0(param_1,uVar4);
        iVar3 = iVar5;
LAB_000601a6:
        if (*(char *)(param_1 + 0x45) != '\0') {
LAB_000601ac:
          iVar3 = 7;
          FUN_00026424(param_1);
        }
        if (-1 < *(int *)(param_1 + 0x18) << 0xf) {
          if (iVar3 == 7 || iVar3 == 0xc0a) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          goto joined_r0x000601d2;
        }
      }
      bVar1 = false;
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar11 + 0xc);
      *(ushort *)(iVar3 + 0x4e) = *(ushort *)(iVar3 + 0x4e) | 1;
      iVar3 = iVar6;
    }
    else {
      if (param_2 == 0) {
        uVar9 = (undefined1)(local_2c & 3);
        if ((local_2c & 3) == 0) {
          uVar9 = 1;
        }
        *(undefined1 *)(param_1 + 0x42) = uVar9;
        puVar12 = *(uint **)(iVar13 + 0xc);
        uVar7 = puVar12[0x14];
        *(undefined1 *)((int)puVar12 + 0x4d) = uVar9;
        goto joined_r0x00060134;
      }
      bVar10 = *(byte *)(param_1 + 0x42);
      if (local_2c == bVar10) goto LAB_00060236;
      FUN_0001cfe0(param_1,*param_3);
      pcVar8 = "attached databases must use the same text encoding as main database";
LAB_0006027c:
      bVar1 = false;
      uVar4 = FUN_0001d7d8(param_1,pcVar8);
      *param_3 = uVar4;
      iVar3 = 1;
    }
joined_r0x000601d2:
    if (bVar2) {
      FUN_0004851c(*(undefined4 *)(iVar13 + 4));
    }
  }
  iVar6 = *(int *)(iVar13 + 4);
  if ((*(char *)(iVar6 + 9) != '\0') &&
     (iVar11 = *(int *)(iVar6 + 0xc) + -1, *(int *)(iVar6 + 0xc) = iVar11, iVar11 == 0)) {
    FUN_0001f4c8();
  }
LAB_000601e6:
  if ((bVar1) && ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0)) {
    FUN_0001d574(param_1);
  }
  return iVar3;
}
