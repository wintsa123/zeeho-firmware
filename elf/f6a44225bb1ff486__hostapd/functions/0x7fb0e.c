// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000386ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fb0e
// 地址：0x7fb0e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007fb0e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_1;
  if ((*(undefined4 **)(iVar1 + 0x464) == (undefined4 *)0x0) ||
     (iVar1 = FUN_000386ec(**(undefined4 **)(iVar1 + 0x464),param_2,*(undefined4 *)(iVar1 + 0x45c),
                           *(undefined4 *)(iVar1 + 0x460),param_4), iVar1 == 0)) {
    if (*(int *)(*param_1 + 0x45c) != 0) {
      iVar1 = 0;
      while( true ) {
        iVar3 = *(int *)(*param_1 + 0x460);
        if (iVar3 <= iVar1) break;
        iVar2 = *(int *)(*param_1 + 0x45c);
        iVar3 = FUN_000386ec(*(undefined4 *)(iVar2 + iVar1 * 0x19c),param_2,iVar2,iVar3,param_4);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar1 = iVar1 + 1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
