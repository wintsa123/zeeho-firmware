// 功能：实现 profile_get_file_size：检查条件或比较数据并返回判断结果；调用 access、__xstat、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s not access"，并访问全局量 LAB_002b87ea，根据条件分支处理。
// 名称：profile_get_file_size
// 地址：0x2b87c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_get_file_size(char *param_1)

{
  int iVar1;
  stat sStack_70;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = access(param_1,0);
  if (iVar1 == 0) {
    iVar1 = __xstat(3,param_1,&sStack_70);
    if (-1 < iVar1) goto LAB_002b87ea;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s not access",param_1);
    }
  }
  sStack_70.st_size = 0;
LAB_002b87ea:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sStack_70.st_size);
  }
  return;
}
