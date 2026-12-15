// 功能：实现 get_file_size：检查条件或比较数据并返回判断结果；调用 __xstat、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：get_file_size
// 地址：0x18308
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* get_file_size(char const*) */

void get_file_size(char *param_1)

{
  int iVar1;
  stat sStack_70;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = __xstat(3,param_1,&sStack_70);
  if (iVar1 < 0) {
    sStack_70.st_size = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sStack_70.st_size);
  }
  return;
}
