// 功能：实现 try_get_word：查询、读取或获取所需数据；调用 __errno_location、ptrace、is_readable_map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：try_get_word
// 地址：0x11c9e
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

uint try_get_word(int *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  int *piVar2;
  long lVar3;

  if (((uint)param_2 & 3) == 0) {
    if (-1 < *param_1) {
      piVar2 = __errno_location();
      *piVar2 = 0;
      lVar3 = ptrace(PTRACE_PEEKTEXT,*param_1,param_2,0);
      *param_3 = lVar3;
      if (lVar3 == -1) {
        return (uint)(*piVar2 == 0);
      }
      return 1;
    }
    uVar1 = is_readable_map(param_1[1]);
    if (uVar1 != 0) {
      *param_3 = *param_2;
      return uVar1;
    }
  }
  *param_3 = -1;
  return 0;
}
