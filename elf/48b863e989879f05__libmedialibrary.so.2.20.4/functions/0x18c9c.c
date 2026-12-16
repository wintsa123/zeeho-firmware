// 功能：实现 db_playlist_get_count：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、sprintf，使用字符串 "db"，根据条件分支处理。
// 名称：db_playlist_get_count
// 地址：0x18c9c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_playlist_get_count(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    local_18 = param_3;
    local_14 = param_4;
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/databasePlaylist.cpp",0x186,
                  "int db_playlist_get_count(Database_t*)");
  }
  local_18 = 0;
  local_14 = 0;
  iVar1 = param_1;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!","db_playlist_get_count"
                        ,iVar1);
  }
  else {
    memset(param0,0,0x800);
    sprintf(param0," SELECT COUNT(*) FROM %s ;","mediaPlaylist");
    iVar1 = sqlite3_exec(param_1,param0,0x18385,&local_14,&local_18,param_2);
    if (iVar1 == 0) {
      free(param0);
      return local_14;
    }
    __android_log_print(6,"databaseplaylist","%s:%d get Item Count Error: %s",
                        "db_playlist_get_count",0x199,local_18);
    sqlite3_free(local_18);
    free(param0);
  }
  return 0xffffffff;
}
