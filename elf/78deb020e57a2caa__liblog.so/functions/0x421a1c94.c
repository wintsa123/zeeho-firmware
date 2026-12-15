// 功能：实现 android_log_addFilterString：设置、写入或发送数据；调用 strdup、strsep、free、android_log_addFilterRule，使用字符串 "\t,"，根据条件分支处理，包含循环遍历。
// 名称：android_log_addFilterString
// 地址：0x421a1c94
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 android_log_addFilterString(undefined4 param_1,char *param_2)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  char *local_1c;

  uVar3 = param_1;
  local_1c = param_2;
  __ptr = strdup(param_2);
  local_1c = __ptr;
  do {
    pcVar1 = strsep(&local_1c," \t,");
    if (pcVar1 == (char *)0x0) {
      free(__ptr);
      return 0;
    }
  } while ((*pcVar1 == '\0') ||
          (iVar2 = android_log_addFilterRule(param_1,pcVar1,extraout_r2,*pcVar1,uVar3), -1 < iVar2))
  ;
  free(__ptr);
  return 0xffffffff;
}
