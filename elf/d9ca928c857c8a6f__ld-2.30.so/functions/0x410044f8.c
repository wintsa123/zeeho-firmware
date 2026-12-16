// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011cd4、free、_dl_debug_state、_dl_signal_error，根据条件分支处理，读写参数对象字段。
// 名称：FUN_410044f8
// 地址：0x410044f8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_410044f8(undefined4 param_1,int param_2,undefined4 param_3,void *param_4,void *param_5,
                 undefined4 param_6,int param_7)

{
  if (param_2 != -1) {
    FUN_41011cd4(param_2);
  }
  if ((param_5 != (void *)0x0) && (*(void **)((int)param_5 + 0x1ac) != (void *)0xffffffff)) {
    free(*(void **)((int)param_5 + 0x1ac));
  }
  free(param_5);
  free(param_4);
  if (param_7 != 0) {
    *(undefined4 *)(param_7 + 0xc) = 0;
    _dl_debug_state();
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(param_1,param_3,0,param_6);
}
