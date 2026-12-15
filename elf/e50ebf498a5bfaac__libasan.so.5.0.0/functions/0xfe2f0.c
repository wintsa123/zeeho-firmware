// 功能：实现 __asan_backtrace_uncompress_zdebug：处理相关业务逻辑；调用 __asan_backtrace_alloc、__asan_internal_memcmp、FUN_000fd290、__asan_backtrace_free，操作全局量 DAT_00116918，根据条件分支处理，读写参数对象字段。
// 名称：__asan_backtrace_uncompress_zdebug
// 地址：0xfe2f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_uncompress_zdebug
          (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __asan_backtrace_alloc(param_1,0x13b4,param_4,param_5);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if ((param_3 < 0xc) || (iVar2 = __asan_internal_memcmp(param_2,&DAT_00116918,4), iVar2 != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = FUN_000fd290(param_1,param_2,param_3,iVar1,param_4,param_5,param_6,param_7);
    }
    __asan_backtrace_free(param_1,iVar1,0x13b4,param_4,param_5);
  }
  return uVar3;
}
