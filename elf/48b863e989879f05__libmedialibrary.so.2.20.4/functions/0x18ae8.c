// 功能：实现 db_playlist_select：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、sprintf，使用字符串 "db"，根据条件分支处理。
// 名称：db_playlist_select
// 地址：0x18ae8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_playlist_select(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  char *param0;
  int iVar1;
  undefined4 local_1c [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/databasePlaylist.cpp",0x12f,
                  "int db_playlist_select(Database_t*, long long unsigned int, void*, db_playlist_select_callback)"
                 );
  }
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!","db_playlist_select");
  }
  else {
    memset(param0,0,0x800);
    sprintf(param0,"SELECT * FROM %s WHERE ID =%lld ; ","mediaPlaylist",CONCAT44(param_4,param_3));
    local_1c[0] = 0;
    iVar1 = sqlite3_exec(param_1,param0,param_6,param_5,local_1c);
    if (iVar1 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"databaseplaylist","playlist select  error: %s",local_1c[0]);
    sqlite3_free(local_1c[0]);
    free(param0);
  }
  return 0xffffffff;
}
