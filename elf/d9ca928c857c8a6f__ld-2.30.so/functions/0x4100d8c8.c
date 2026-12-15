// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、free、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4100d8c8
// 地址：0x4100d8c8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100d8c8(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = _rtld_global._2100_4_;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = 0;
  if (*(int *)(iVar3 + -0x4c0) != 0) {
    if (_rtld_global._2100_4_ != 0) {
      uVar4 = *(uint *)_rtld_global._2100_4_;
      if (uVar4 < 0x32) {
        iVar3 = _rtld_global._2100_4_ + uVar4 * 4;
        *(uint *)_rtld_global._2100_4_ = uVar4 + 1;
        *(void **)(iVar3 + 4) = param_1;
        return 0;
      }
      (*(code *)_rtld_global._2096_4_)();
      iVar3 = *(int *)uVar1;
      while (iVar3 != 0) {
        *(int *)uVar1 = iVar3 + -1;
        free(*(void **)(uVar1 + (iVar3 + -1) * 4 + 4));
        iVar3 = *(int *)uVar1;
      }
      return 1;
    }
    puVar2 = malloc(0xcc);
    _rtld_global._2100_4_ = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = param_1;
      *puVar2 = 1;
      return 0;
    }
    uVar5 = 1;
    (*(code *)_rtld_global._2096_4_)();
  }
  free(param_1);
  return uVar5;
}
