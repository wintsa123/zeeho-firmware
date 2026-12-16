// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000409d8、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "resampler_new unknown type:%d"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00040b8c
// 地址：0x40b8c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040b8c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 < 2) {
    puVar4 = malloc(8);
    *puVar4 = param_1;
    if (param_1 == 0) {
      uVar3 = FUN_000409d8(param_2,param_3,param_4);
      puVar4[1] = uVar3;
    }
  }
  else {
    iVar2 = FUN_0001e62c(&__DT_PLTGOT);
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"resampler_new unknown type:%d",param_1);
    }
    puVar4 = (uint *)0x0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
