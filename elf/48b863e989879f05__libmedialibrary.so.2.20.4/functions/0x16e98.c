// 功能：实现 db_get_version：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、strcat，使用字符串 "db"，根据条件分支处理，返回处理结果。
// 名称：db_get_version
// 地址：0x16e98
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_get_version(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__dest;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  local_14 = param_4;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0xcc,
                  "int db_get_version(Database_t*, void*)");
  }
  iVar1 = param_1;
  uVar2 = param_2;
  __dest = malloc(0x800);
  if (__dest == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_get_version",iVar1);
  }
  else {
    memset(__dest,0,0x800);
    strcat(__dest,"PRAGMA  user_version;");
    local_14 = 0;
    iVar1 = sqlite3_exec(param_1,__dest,0x16e3d,param_2,&local_14,uVar2,param_3);
    if (iVar1 == 0) {
      free(__dest);
      return 0;
    }
    __android_log_print(6,"database","%s error -> %s","db_get_version",local_14);
    sqlite3_free(local_14);
    free(__dest);
  }
  return 0xffffffff;
}
