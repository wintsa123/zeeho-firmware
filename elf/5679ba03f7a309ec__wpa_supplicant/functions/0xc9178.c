// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c86e0、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c9178
// 地址：0xc9178
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c9178(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 extraout_r2;
  code *pcVar1;
  undefined4 uVar2;

  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x2c4) == 0) ||
     (__ptr = (void *)FUN_000c86e0(), __ptr == (void *)0x0)) {
    uVar2 = 0;
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x174);
    if (pcVar1 == (code *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x128),__ptr,extraout_r2,pcVar1,param_4);
    }
    free(__ptr);
  }
  return uVar2;
}
