// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、png_set_mem_fn、png_set_error_fn、_setjmp、FUN_42054d60，操作全局量 LAB_42054a18_1，根据条件分支处理，返回处理结果。
// 名称：FUN_42054e1c
// 地址：0x42054e1c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * FUN_42054e1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  void *__dest;
  __jmp_buf_tag a_Stack_600 [2];
  undefined1 auStack_478 [392];
  undefined *local_2f0;
  __jmp_buf_tag *local_2ec;
  int local_2e8;
  undefined1 *local_28c;
  code *local_288;
  void *local_284;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;

  memset(auStack_478,0,0x460);
  local_ac = 1000;
  local_a8 = 8000000;
  local_b4 = 1000000;
  uStack_b0 = 1000000;
  png_set_mem_fn(auStack_478,param_5,param_6,param_7);
  png_set_error_fn(auStack_478,param_2,param_3,param_4);
  iVar1 = _setjmp(a_Stack_600);
  if (iVar1 == 0) {
    local_2ec = a_Stack_600;
    local_2f0 = (undefined *)0x83e182bd;
    local_2e8 = iVar1;
    iVar2 = FUN_42054d60(auStack_478,param_1);
    if ((iVar2 != 0) && (__dest = (void *)png_malloc_warn(auStack_478,0x460), __dest != (void *)0x0)
       ) {
      local_28c = &LAB_42054a18_1;
      local_288 = FUN_42054a54 + 1;
      local_2f0 = (undefined *)iVar1;
      local_2ec = (__jmp_buf_tag *)iVar1;
      local_2e8 = iVar1;
      local_284 = __dest;
      memcpy(__dest,auStack_478,0x460);
      return __dest;
    }
  }
  return (void *)0x0;
}
