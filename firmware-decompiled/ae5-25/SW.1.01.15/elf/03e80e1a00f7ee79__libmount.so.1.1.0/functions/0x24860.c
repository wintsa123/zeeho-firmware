// 功能：功能未能确认；可见对 __assert_fail、__xstat64 的调用。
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
