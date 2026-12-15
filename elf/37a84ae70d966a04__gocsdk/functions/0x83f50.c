// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00083ef0、__stack_chk_fail，操作全局量 DAT_00098b50、DAT_00098b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083f50
// 地址：0x83f50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083f50(void *param_1,int param_2,uint param_3,double *param_4)

{
  size_t __n;
  double *pdVar1;
  double *__dest;
  double dVar2;
  double adStack_7b0 [240];
  int local_2c;

  __n = (param_3 + 0x1fffffff) * 8;
  __dest = adStack_7b0 + 1;
  local_2c = __stack_chk_guard;
  memcpy(__dest,param_1,__n);
  adStack_7b0[0] = *(double *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)((int)param_1 + __n);
  FUN_00083ef0(__dest,&DAT_00098b50,param_3,param_2);
  FUN_00083ef0(adStack_7b0,&DAT_00098b60,param_3,param_2 + 0x10);
  if (param_3 >> 1 != 0) {
    do {
      pdVar1 = __dest + -1;
      dVar2 = *__dest;
      __dest = __dest + 2;
      *param_4 = *pdVar1 + dVar2;
      param_4 = param_4 + 1;
    } while (__dest != adStack_7b0 + (param_3 >> 1) * 2 + 1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
