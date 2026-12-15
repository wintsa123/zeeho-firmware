// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_0006e804、FUN_0008b8ec，使用字符串 "run-parts /etc/network/if-%s.d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e878
// 地址：0x6e878
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006e878(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc) <= iVar3) {
      FUN_000974ee("run-parts /etc/network/if-%s.d",param_2);
      FUN_0006e804();
      return;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = FUN_0008b8ec(*(undefined4 *)(iVar2 + iVar3 * 8),param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_0006e804(*(undefined4 *)(iVar2 + iVar3 * 8 + 4)), iVar1 == 0))
    break;
    iVar3 = iVar3 + 1;
  }
  return;
}
