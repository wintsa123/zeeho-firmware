// 功能：实现 db_select_by_collection_type：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、snprintf，使用字符串 "db"，并访问全局量 LAB_0001779a，按多分支选择处理路径。
// 名称：db_select_by_collection_type
// 地址：0x17778
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_select_by_collection_type
          (int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  uint __line;
  undefined4 local_824;
  char local_820 [2052];

  if (param_1 == 0) {
    __line = 0x1a7;
    pcVar1 = "db";
LAB_0001779a:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"mediaLibrary/mediaLibrary/database.cpp",__line,
                  "int db_select_by_collection_type(Database_t*, unsigned int, const char*, void*, db_select_callback)"
                 );
  }
  pcVar1 = malloc(0x800);
  if (pcVar1 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_select_by_collection_type")
    ;
    return 0xffffffff;
  }
  memset(pcVar1,0,0x800);
  local_820[0] = '\0';
  local_820[1] = '\0';
  local_820[2] = '\0';
  local_820[3] = '\0';
  memset(local_820 + 4,0,0x7fc);
  switch(param_2) {
  case 6:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\'; ","AlbumTitle ",param_3);
    if (iVar2 < 1) {
      __line = 0x1bb;
      pcVar1 = "ret > 0";
      goto LAB_0001779a;
    }
    break;
  default:
    __android_log_print(6,"database","%s media collection type is error!  please check!",
                        "db_select_by_collection_type");
    goto LAB_000178e0;
  case 0xc:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\'; ","Artist ",param_3);
    if (iVar2 < 1) {
      __line = 0x1b7;
      pcVar1 = "ret > 0";
      goto LAB_0001779a;
    }
    break;
  case 0xe:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\'; ","AlbumArtist ",param_3);
    if (iVar2 < 1) {
      __line = 0x1bf;
      pcVar1 = "ret > 0";
      goto LAB_0001779a;
    }
    break;
  case 0x10:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\'; ","Genre ",param_3);
    if (iVar2 < 1) {
      __line = 0x1c3;
      pcVar1 = "ret > 0";
      goto LAB_0001779a;
    }
    break;
  case 0x12:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\'; ","Composer  ",param_3);
    if (iVar2 < 1) {
      __line = 0x1c7;
      pcVar1 = "ret > 0";
      goto LAB_0001779a;
    }
  }
  local_824 = 0;
  snprintf(pcVar1,0x800,"SELECT * FROM %s WHERE %s "," mediaItemList ",local_820);
  iVar2 = sqlite3_exec(param_1,pcVar1,param_5,param_4,&local_824);
  if (iVar2 == 0) {
    free(pcVar1);
    return 0;
  }
  __android_log_print(6,"database","update media Item error: %s",local_824);
  sqlite3_free(local_824);
LAB_000178e0:
  free(pcVar1);
  return 0xffffffff;
}
