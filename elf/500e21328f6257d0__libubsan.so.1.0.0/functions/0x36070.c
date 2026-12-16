// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_internal_strlen、__asan_backtrace_alloc、__asan_internal_memcpy、__asan_backtrace_open、__asan_backtrace_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036070
// 地址：0x36070
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00036070(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [8];

  iVar1 = __asan_internal_strlen(param_6);
  iVar4 = param_3 + param_5 + iVar1;
  iVar5 = iVar4 + 1;
  iVar2 = __asan_backtrace_alloc(param_1,iVar5,param_7,param_8);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    __asan_internal_memcpy(iVar2,param_2,param_3);
    __asan_internal_memcpy(iVar2 + param_3,param_4,param_5);
    __asan_internal_memcpy(iVar2 + param_3 + param_5,param_6,iVar1);
    *(undefined1 *)(iVar2 + iVar4) = 0;
    uVar3 = __asan_backtrace_open(iVar2,param_7,param_8,auStack_2c);
    __asan_backtrace_free(param_1,iVar2,iVar5,param_7,param_8);
  }
  return uVar3;
}
