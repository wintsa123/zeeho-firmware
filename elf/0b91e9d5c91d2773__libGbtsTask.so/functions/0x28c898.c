// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0028c898
// 地址：0x28c898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028c898(short param_1,void *param_2,size_t param_3)

{
  int iVar1;
  short *__s;

  iVar1 = __stack_chk_guard;
  __s = (short *)CsrPmemAlloc(param_3 + 0xc);
  memset(__s,0,param_3 + 0xc);
  *__s = (short)param_3 + 10;
  __s[1] = 0x101;
  __s[2] = param_1;
  __s[3] = 1;
  __s[4] = 1;
  __s[5] = 1;
  if (param_3 != 0) {
    memcpy(__s + 6,param_2,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  return;
}
