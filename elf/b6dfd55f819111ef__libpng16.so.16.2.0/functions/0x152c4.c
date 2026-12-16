// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、png_set_mem_fn、png_set_error_fn、_setjmp、FUN_000151d8，根据条件分支处理，返回处理结果。
// 名称：FUN_000152c4
// 地址：0x152c4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void * FUN_000152c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  void *__dest;
  __jmp_buf_tag a_Stack_610 [2];
  undefined1 auStack_488 [392];
  code *local_300;
  __jmp_buf_tag *local_2fc;
  int iStack_2f8;
  code *local_29c;
  code *local_298;
  void *pvStack_294;
  undefined4 local_b0;
  undefined4 uStack_ac;

  memset(auStack_488,0,0x470);
  local_b0 = 0x7fffffff;
  uStack_ac = 0x7fffffff;
  png_set_mem_fn(auStack_488,param_5,param_6,param_7);
  png_set_error_fn(auStack_488,param_2,param_3,param_4);
  iVar1 = _setjmp(a_Stack_610);
  if (iVar1 == 0) {
    local_2fc = a_Stack_610;
    local_300 = longjmp;
    iStack_2f8 = iVar1;
    iVar2 = FUN_000151d8(auStack_488,param_1);
    if (iVar2 != 0) {
      __dest = (void *)png_malloc_warn(auStack_488,0x470);
      if (__dest == (void *)0x0) {
        return (void *)0x0;
      }
      local_29c = FUN_00014930 + 1;
      local_298 = FUN_00014968 + 1;
      local_300 = (code *)iVar1;
      local_2fc = (__jmp_buf_tag *)iVar1;
      iStack_2f8 = iVar1;
      pvStack_294 = __dest;
      memcpy(__dest,auStack_488,0x470);
      return __dest;
    }
  }
  return (void *)0x0;
}
