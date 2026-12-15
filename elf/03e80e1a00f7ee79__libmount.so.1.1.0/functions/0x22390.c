// 功能：实现 mnt_table_parse_dir：解析输入并执行相应处理流程；调用 open64、__errno_location、scandirat64、__fxstatat64、openat64，使用字符串 "re"，根据条件分支处理，包含循环遍历。
// 名称：mnt_table_parse_dir
// 地址：0x22390
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_parse_dir(undefined4 param_1,char *param_2)

{
  int __fildes;
  int iVar1;
  int iVar2;
  FILE *__stream;
  int *piVar3;
  int iVar4;
  char *__filename;
  bool bVar5;
  void *local_94;
  stat64 sStack_90;

  iVar4 = 0;
  local_94 = (void *)0x0;
  __fildes = open64(param_2,0x84000);
  if (__fildes < 0) {
    piVar3 = __errno_location();
    return -*piVar3;
  }
  iVar1 = scandirat64(__fildes,".",&local_94,0x20909,versionsort64);
  if (0 < iVar1) {
    while( true ) {
      __filename = (char *)(*(int *)((int)local_94 + iVar4 * 4) + 0x13);
      iVar2 = __fxstatat64(3,__fildes,__filename,&sStack_90,0);
      if ((((iVar2 == 0) && ((sStack_90.st_mode & 0xf000) == 0x8000)) &&
          (iVar2 = openat64(__fildes,__filename,0x80000), -1 < iVar2)) &&
         (__stream = fdopen(iVar2,"re"), __stream != (FILE *)0x0)) {
        FUN_00020954(param_1,__stream,__filename);
        fclose(__stream);
      }
      if (iVar1 == iVar4 + 1) break;
      iVar4 = iVar4 + 1;
    }
    iVar1 = 0;
    do {
      free(*(void **)((int)local_94 + iVar1 * 4));
      bVar5 = iVar4 != iVar1;
      iVar1 = iVar1 + 1;
    } while (bVar5);
    free(local_94);
  }
  close(__fildes);
  return 0;
}
