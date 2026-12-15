// 功能：实现 sqlite3_get_table：查询、读取或获取所需数据；调用 sqlite3_malloc64、sqlite3_exec、sqlite3_free_table、sqlite3_free、sqlite3_mprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_get_table
// 地址：0x71f90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_get_table(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                      undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint *local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;

  *param_3 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  local_38 = 0;
  local_28 = 1;
  local_24 = 0;
  local_30 = 0;
  local_2c = 0;
  local_34 = 0x14;
  local_3c = (uint *)sqlite3_malloc64(0x50,0);
  if (local_3c == (uint *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 7;
    return 7;
  }
  *local_3c = 0;
  uVar1 = sqlite3_exec(param_1,param_2,0x3f105,&local_3c,param_6);
  *local_3c = local_28;
  if ((uVar1 & 0xff) == 4) {
    sqlite3_free_table(local_3c + 1);
    if (local_38 != 0) {
      if (param_6 != (undefined4 *)0x0) {
        sqlite3_free(*param_6);
        uVar3 = sqlite3_mprintf("%s",local_38);
        *param_6 = uVar3;
      }
      sqlite3_free(local_38);
    }
    *(uint *)(param_1 + 0x34) = local_24;
    return local_24;
  }
  sqlite3_free(local_38);
  if (uVar1 != 0) {
    sqlite3_free_table(local_3c + 1);
    return uVar1;
  }
  if (local_28 < local_34) {
    puVar2 = (uint *)sqlite3_realloc64(local_3c,extraout_r1,local_28 << 2,0);
    if (puVar2 == (uint *)0x0) {
      sqlite3_free_table(local_3c + 1);
      *(undefined4 *)(param_1 + 0x34) = 7;
      return 7;
    }
  }
  else {
    puVar2 = local_3c;
  }
  *param_3 = puVar2 + 1;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_2c;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_30;
  }
  return 0;
}
