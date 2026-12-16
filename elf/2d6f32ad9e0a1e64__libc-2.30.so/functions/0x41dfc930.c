// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getrlimit，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：FUN_41dfc930
// 地址：0x41dfc930
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

rlim_t FUN_41dfc930(void)

{
  int iVar1;
  rlimit local_10;

  iVar1 = getrlimit(__RLIMIT_NPROC,&local_10);
  if (iVar1 != 0) {
    local_10.rlim_cur = 0xffffffff;
  }
  return local_10.rlim_cur;
}
