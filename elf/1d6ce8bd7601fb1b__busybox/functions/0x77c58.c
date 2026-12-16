// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009afda、FUN_0009012e，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077c58
// 地址：0x77c58
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077c58(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x100) != 0) {
    iVar4 = DAT_000d9a80 + 0xe0;
    for (; param_1 <= *(uint *)(iVar1 + 0x14); param_1 = param_1 + 1) {
      iVar2 = FUN_0009afda(iVar4,*(undefined4 *)(*(int *)(iVar1 + 0x38) + param_1 * 4),0,0,0,param_2
                           ,param_3);
      if (iVar2 == 0) {
        if ((*(int *)(iVar1 + 0xdc) == 0) ||
           (*(uint *)(*(int *)(iVar1 + 0xd0) + (*(int *)(iVar1 + 0xdc) + 0x3fffffff) * 4) != param_1
           )) {
          iVar2 = FUN_0009012e(*(int *)(iVar1 + 0xd0),0x404);
          iVar3 = *(int *)(iVar1 + 0xdc);
          *(int *)(iVar1 + 0xd0) = iVar2;
          *(int *)(iVar1 + 0xdc) = iVar3 + 1;
          *(uint *)(iVar2 + iVar3 * 4) = param_1;
        }
      }
    }
  }
  return;
}
