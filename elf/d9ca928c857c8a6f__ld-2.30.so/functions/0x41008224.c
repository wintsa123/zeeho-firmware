// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4102953c、0x25c、0xfffffffe。
// 名称：FUN_41008224
// 地址：0x41008224
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41008224(int param_1,int param_2)

{
  undefined4 UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  bool bVar3;

  (*(code *)_rtld_global._2040_4_)(0x4102953c);
  iVar1 = *(int *)(_rtld_global + param_2 * 0x4c);
  if (*(int *)(_rtld_global + param_2 * 0x4c) == 0) {
    *(int *)(_rtld_global + param_2 * 0x4c) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0xc);
    } while (*(int *)(iVar2 + 0xc) != 0);
    *(int *)(param_1 + 0x10) = iVar2;
    *(int *)(iVar2 + 0xc) = param_1;
  }
  UNRECOVERED_JUMPTABLE = _rtld_global._2044_4_;
  *(int *)(_rtld_global + param_2 * 0x4c + 4) = *(int *)(_rtld_global + param_2 * 0x4c + 4) + 1;
  *(undefined4 *)(param_1 + 600) = _rtld_global._1272_4_;
  *(undefined4 *)(param_1 + 0x25c) = _rtld_global._1276_4_;
  bVar3 = 0xfffffffe < (uint)_rtld_global._1272_4_;
  _rtld_global._1272_4_ = _rtld_global._1272_4_ + 1;
  _rtld_global._1276_4_ = _rtld_global._1276_4_ + (uint)bVar3;
                    /* WARNING: Could not recover jumptable at 0x41008282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)(0x4102953c);
  return;
}
