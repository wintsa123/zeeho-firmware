// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015ad88
// 地址：0x15ad88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ad88(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x3c);
  puVar2 = memset(__s,0,0x3c);
  puVar2[10] = param_1;
  puVar2[4] = param_2;
  puVar2[5] = param_2;
  puVar2[1] = 0x12;
  puVar2[2] = 0x300;
  puVar2[9] = 1;
  puVar2[0xc] = 1;
  *puVar2 = 0x8000;
  puVar2[3] = 0x313;
  puVar2[6] = 0x315;
  puVar2[0xb] = 0x81;
  puVar2[7] = 0xff;
  puVar2[8] = 0xff;
  *param_3 = puVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xd);
  }
  return;
}
