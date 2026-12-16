// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、__xstat、FUN_0003a7c0、__errno_location、strerror，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000255b4
// 地址：0x255b4
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000255b4(char *param_1,undefined4 param_2)

{
  stat *__stat_buf;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_68 [44];
  int local_3c;

  __stat_buf = memset(auStack_68,0,0x58);
  iVar1 = __xstat(3,param_1,__stat_buf);
  if (iVar1 == 0) {
    if (local_3c != 0) {
      return;
    }
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitCustomizeFilePath",0x2d,
                 "%s size is zero, need remove invalid file\n",param_1);
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitCustomizeFilePath",0x28,"stat(%s) failed:%s\n",param_1,pcVar3);
  }
  remove(param_1);
  FUN_000251bc(param_1,param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
               "PropertyUtilsInitCustomizeFilePath",0x37,"init property file(%s) with (%s)\n",
               param_1,param_2);
  return;
}
