// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0007112c、FUN_00071188、vsnprintf、FUN_000711a4、FUN_00071144，根据条件分支处理。
// 名称：FUN_00071364
// 地址：0x71364
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00071364(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 undefined1 param_5)

{
  int iVar1;
  int iVar2;
  char *__s;
  undefined1 uStack00000000;
  char acStack_424 [1024];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = FUN_0007112c();
  if (iVar1 != 0) {
    iVar2 = FUN_00071188(iVar1,param_1);
    if (iVar2 != 0) {
      __s = (char *)0x0;
      if (param_4 != (char *)0x0) {
        __s = acStack_424;
        vsnprintf(__s,0x3ff,param_4,&param_5);
      }
      FUN_000711a4(iVar1,param_1,param_2,param_3,__s);
    }
    FUN_00071144();
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
