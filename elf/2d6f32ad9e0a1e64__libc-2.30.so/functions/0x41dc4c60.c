// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e61c68、DAT_41e62084，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8。
// 名称：FUN_41dc4c60
// 地址：0x41dc4c60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc4c60(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(DAT_41e61c68 + 4) & 0xfffffff8;
  if (((param_1 < uVar3 - 0x11) && (uVar4 = -_dl_starting_up & (uVar3 - 0x11) - param_1, uVar4 != 0)
      ) && (iVar1 = (*__morecore)(0), iVar1 == DAT_41e61c68 + uVar3)) {
    (*__morecore)(-uVar4);
    if (__after_morecore_hook != (code *)0x0) {
      (*__after_morecore_hook)();
    }
    iVar2 = (*__morecore)(0);
    if ((iVar2 != 0) && (iVar1 = iVar1 - iVar2, iVar1 != 0)) {
      DAT_41e62084 = DAT_41e62084 - iVar1;
      *(uint *)(DAT_41e61c68 + 4) = uVar3 - iVar1 | 1;
      return 1;
    }
  }
  return 0;
}
