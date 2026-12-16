// 功能：实现 sqlite3_vfs_find：查询、读取或获取所需数据；调用 sqlite3_initialize、sqlite3_mutex_enter、strcmp、sqlite3_mutex_leave，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_vfs_find
// 地址：0x28a4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * sqlite3_vfs_find(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar3 = sqlite3_initialize();
  pcVar5 = (char *)0x0;
  if (iVar3 == 0) {
    uVar4 = 0;
    if (DAT_000992fc != 0) {
      uVar4 = (*DAT_00099348)(2);
    }
    sqlite3_mutex_enter(uVar4);
    pcVar5 = DAT_0009a0f8;
    pcVar2 = param_1;
    if (DAT_0009a0f8 != (char *)0x0) {
      while ((pcVar2 != (char *)0x0 &&
             (iVar3 = strcmp(param_1,*(char **)(pcVar5 + 0x10)), iVar3 != 0))) {
        piVar1 = (int *)(pcVar5 + 0xc);
        pcVar5 = (char *)*piVar1;
        pcVar2 = (char *)*piVar1;
      }
    }
    sqlite3_mutex_leave(uVar4);
  }
  return pcVar5;
}
