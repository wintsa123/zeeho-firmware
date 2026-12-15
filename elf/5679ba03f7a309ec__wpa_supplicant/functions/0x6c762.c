// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN_000252ba、strdup、FUN_0008566c、free，使用字符串 "blob://"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006c762
// 地址：0x6c762
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c762(undefined4 param_1,char *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  undefined4 *__ptr;
  char *pcVar2;
  FILE *__s;
  size_t sVar3;

  iVar1 = strncmp(param_2,"blob://",7);
  if (iVar1 == 0) {
    __ptr = (undefined4 *)FUN_000252ba(0x10);
    if (__ptr != (undefined4 *)0x0) {
      __ptr[1] = param_3;
      __ptr[2] = param_4;
      pcVar2 = strdup(param_2 + 7);
      *__ptr = pcVar2;
      if (pcVar2 != (char *)0x0) {
        FUN_0008566c(param_1,__ptr);
        return 0;
      }
      free(__ptr);
    }
  }
  else {
    __s = fopen(param_2,"wb");
    if (__s == (FILE *)0x0) {
      FUN_000204c8(3,"EAP-FAST: Failed to open PAC file \'%s\' for writing",param_2);
    }
    else {
      sVar3 = fwrite(param_3,1,param_4,__s);
      if (param_4 == sVar3) {
        free(param_3);
        fclose(__s);
        return 0;
      }
      FUN_000204c8(3,"EAP-FAST: Failed to write all PACs into \'%s\'",param_2);
      fclose(__s);
    }
  }
  return 0xffffffff;
}
