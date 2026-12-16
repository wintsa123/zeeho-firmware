// 功能：实现 db_set_version：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、snprintf，使用字符串 "db"，并访问全局量 LAB_00016f76，根据条件分支处理。
// 名称：db_set_version
// 地址：0x16f60
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_set_version(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *param0;
  int iVar2;
  uint __line;
  undefined4 local_14;

  local_14 = param_4;
  if (param_1 == 0) {
    __line = 0xe5;
    pcVar1 = "db";
LAB_00016f76:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"mediaLibrary/mediaLibrary/database.cpp",__line,
                  "int db_set_version(Database_t*, const char*)");
  }
  iVar2 = param_1;
  pcVar1 = param_2;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_set_version",iVar2);
  }
  else {
    memset(param0,0,0x800);
    iVar2 = snprintf(param0,0x800," PRAGMA  user_version = %s;",param_2);
    if (iVar2 < 1) {
      __line = 0xef;
      pcVar1 = "ret > 0";
      goto LAB_00016f76;
    }
    local_14 = 0;
    iVar2 = sqlite3_exec(param_1,param0,0,0,&local_14,pcVar1,param_3);
    if (iVar2 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"database","%s error -> %s","db_set_version",local_14);
    sqlite3_free(local_14);
    free(param0);
  }
  return 0xffffffff;
}
