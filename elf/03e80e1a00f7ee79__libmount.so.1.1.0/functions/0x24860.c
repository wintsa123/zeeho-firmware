// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、__xstat64，使用字符串 "name"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024860
// 地址：0x24860
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00024860(char *param_1)

{
  int iVar1;
  stat64 sStack_70;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/utils.c",0x43,"is_file_empty");
  }
  iVar1 = __xstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return sStack_70.st_size._4_4_ == 0 && (int)sStack_70.st_size == 0;
  }
  return true;
}
