// 功能：实现 db_scan：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、snprintf，使用字符串 "db"，并访问全局量 LAB_0001806c，根据条件分支处理。
// 名称：db_scan
// 地址：0x18048
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_scan(int param_1,undefined4 param_2,code *param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  uint __line;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_1 == 0) {
    __line = 0x2c5;
    pcVar1 = "db";
LAB_0001806c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"mediaLibrary/mediaLibrary/database.cpp",__line,
                  "int db_scan(Database_t*, void*, scan_table_callback, media_library::MediaCollectionType, media_library::OrderType)"
                 );
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  pcVar1 = malloc(0x800);
  if (pcVar1 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_scan");
  }
  else {
    memset(pcVar1,0,0x800);
    iVar2 = snprintf(pcVar1,0x800,
                     "SELECT * FROM %s WHERE ID in (SELECT MIN(ID) AS ID FROM %s GROUP BY %s)",
                     " mediaItemList "," mediaItemList ",
                     *(char **)(&DAT_0002ebc0 + (param_4 + -1) * 4));
    if (iVar2 < 1) {
      __line = 0x2d4;
      pcVar1 = "ret > 0";
      goto LAB_0001806c;
    }
    sVar3 = strlen(pcVar1);
    if (param_5 == 1) {
      iVar2 = snprintf(pcVar1 + sVar3,0x800 - sVar3," ORDER BY %s ASC",
                       *(char **)(&DAT_0002ebc0 + param_4 * 4));
      if (iVar2 < 1) {
        __line = 0x2d9;
        pcVar1 = "ret > 0";
        goto LAB_0001806c;
      }
    }
    else if ((param_5 == 2) &&
            (iVar2 = snprintf(pcVar1 + sVar3,0x800 - sVar3," ORDER BY %s DESC",
                              *(char **)(&DAT_0002ebc0 + param_4 * 4)), iVar2 < 1)) {
      __line = 0x2de;
      pcVar1 = "ret > 0";
      goto LAB_0001806c;
    }
    iVar2 = sqlite3_get_table(param_1,pcVar1,&local_2c,&local_28,&uStack_24,&local_30);
    if (iVar2 == 0) {
      if (param_3 != (code *)0x0) {
        (*param_3)(param_2,local_2c,local_28,uStack_24);
      }
      sqlite3_free_table(local_2c);
      free(pcVar1);
      return 0;
    }
    __android_log_print(6,"database","scan table error: %s",local_30);
    sqlite3_free(local_30);
    free(pcVar1);
  }
  return 0xffffffff;
}
