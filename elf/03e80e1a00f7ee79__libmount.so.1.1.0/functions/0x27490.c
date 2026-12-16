// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strcmp，使用字符串 "(cxt->flags & MNT_FL_MOUNTOPTS_FIXED)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027490
// 地址：0x27490
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00027490(int *param_1)

{
  int iVar1;
  int iVar2;

  if (*param_1 == 1) {
    if (-1 < param_1[0x1d] << 4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTOPTS_FIXED)","libmount/src/context.c",0xa00,
                    "mnt_context_propagation_only");
    }
    if ((((int *)param_1[0x13] != param_1 + 0x13) && ((param_1[0x10] & 0xffff7fffU) == 0)) &&
       (iVar2 = param_1[4], iVar2 != 0)) {
      if ((*(char **)(iVar2 + 0x38) != (char *)0x0) &&
         (iVar1 = strcmp(*(char **)(iVar2 + 0x38),"none"), iVar1 != 0)) {
        return false;
      }
      if (*(char **)(iVar2 + 0x24) == (char *)0x0) {
        return true;
      }
      iVar2 = strcmp(*(char **)(iVar2 + 0x24),"none");
      return iVar2 == 0;
    }
  }
  return false;
}
