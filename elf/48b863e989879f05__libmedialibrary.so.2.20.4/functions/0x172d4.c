// 功能：实现 db_add_item：中止执行流程或报告断言失败；调用 __assert_fail、__android_log_print、malloc、memset、strcat，使用字符串 "db"，并访问全局量 LAB_000172f4，根据条件分支处理。
// 名称：db_add_item
// 地址：0x172d4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_add_item(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *__dest;
  char *__src;
  uint __line;
  char *pcVar3;
  int iVar4;
  undefined4 local_2c [2];

  if (param_1 == 0) {
    __line = 0x100;
    pcVar2 = "db";
LAB_000172f4:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar2,"mediaLibrary/mediaLibrary/database.cpp",__line,
                  "int db_add_item(Database_t*, void*, int, value_to_string_callback)");
  }
  if (param_4 == (code *)0x0) {
    __android_log_print(6,"database","callback is not impled,  error");
  }
  else {
    pcVar2 = malloc(0x800);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,"database","%s error:  malloc buf failed!","db_add_item");
    }
    else {
      memset(pcVar2,0,0x800);
      __dest = malloc(0x800);
      if (__dest == (char *)0x0) {
        __android_log_print(6,"database","%s error:  malloc buf failed!","db_add_item");
        __dest = pcVar2;
      }
      else {
        memset(__dest,0,0x800);
        iVar4 = 0;
        local_2c[0] = 0;
        __src = malloc(300);
        if (__src != (char *)0x0) {
          do {
            memset(__src,0,300);
            (*param_4)(__src,param_2,param_3,iVar4);
            iVar4 = iVar4 + 1;
            strcat(__dest,__src);
            strcat(__dest,",");
          } while (iVar4 != 0x1c);
          pcVar1 = __dest;
          do {
            pcVar3 = pcVar1;
            pcVar1 = pcVar3 + 1;
          } while (*pcVar3 != '\0');
          pcVar3[-1] = ' ';
          iVar4 = snprintf(pcVar2,0x800,"INSERT INTO %s VALUES( %s );"," mediaItemList ",__dest);
          if (0 < iVar4) {
            iVar4 = sqlite3_exec(param_1,pcVar2,0,0,local_2c);
            if (iVar4 == 0) {
              free(pcVar2);
              free(__dest);
              free(__src);
              return 0;
            }
            __android_log_print(6,"database","%s error %s","db_add_item",local_2c[0]);
            free(pcVar2);
            free(__dest);
            free(__src);
            sqlite3_free(local_2c[0]);
            return 0xffffffff;
          }
          __line = 0x12d;
          pcVar2 = "ret > 0";
          goto LAB_000172f4;
        }
        __android_log_print(6,"database","%s error:  malloc buf failed!","db_add_item");
        free(pcVar2);
      }
      free(__dest);
    }
  }
  return 0xffffffff;
}
