// 功能：功能未能确认；可见对 pthread_once、coprocessor_movefromRt 的调用。
// 名称：__shm_directory
// 地址：0x420fc7b0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __shm_directory(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pthread_once((pthread_once_t *)&DAT_4211430c,FUN_420fc66c + 1);
  if (DAT_42114304 == 0) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x26;
    return;
  }
  *param_1 = DAT_42114308;
  return;
}
