// 功能：实现 __getwd_chk：处理相关业务逻辑；调用 getcwd、coprocessor_movefromRt、__chk_fail，根据条件分支处理。
// 名称：__getwd_chk
// 地址：0x41e11b1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __getwd_chk(char *param_1,size_t param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar1 = getcwd(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar2) == 0x22) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
  }
  return;
}
