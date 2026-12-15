// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、memcpy、free，使用字符串 "num >= 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41deede8
// 地址：0x41deede8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41deede8(int *param_1,int *param_2,undefined4 *param_3,int param_4,void *param_5,
            undefined4 *param_6)

{
  void *__src;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1 + -1;
  *param_1 = iVar3;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num >= 0","regexec.c",0x555,"pop_fail_stack");
  }
  iVar3 = iVar3 * 0x18;
  __src = *(void **)(*param_2 + iVar3 + 8);
  *param_3 = *(undefined4 *)(*param_2 + iVar3);
  memcpy(param_5,__src,param_4 << 3);
  free((void *)param_6[2]);
  free(*(void **)(*param_2 + iVar3 + 8));
  iVar3 = iVar3 + *param_2;
  uVar1 = *(undefined4 *)(iVar3 + 0x10);
  uVar2 = *(undefined4 *)(iVar3 + 0x14);
  *param_6 = *(undefined4 *)(iVar3 + 0xc);
  param_6[1] = uVar1;
  param_6[2] = uVar2;
  return *(undefined4 *)(iVar3 + 4);
}
