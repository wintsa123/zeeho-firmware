// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _dl_catch_error、free，根据条件分支处理，返回处理结果。
// 名称：FUN_41e2c228
// 地址：0x41e2c228
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2c228(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_11;
  undefined1 auStack_10 [4];
  void *local_c;

  local_c = (void *)0x0;
  iVar1 = _dl_catch_error(auStack_10,&local_c,&local_11,param_1,param_2);
  if (iVar1 == 0) {
    if (local_c == (void *)0x0) {
      return 0;
    }
    iVar1 = 1;
  }
  if (local_11 == '\0') {
    return iVar1;
  }
  free(local_c);
  return iVar1;
}
