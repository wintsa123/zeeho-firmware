// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0001b4c4、FUN_00097514，操作全局量 DAT_000d9a7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b4e4
// 地址：0x1b4e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b4e4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_410 [1028];

  piVar1 = DAT_000d9a7c;
  if (*(int *)DAT_000d9a7c[8] != 0) {
    iVar3 = *(int *)(*DAT_000d9a7c + 0x10) + 8;
    FUN_0008603c(*(undefined4 *)(*DAT_000d9a7c + iVar3 * 4));
    FUN_0001b4c4(auStack_410,0x400);
    iVar4 = *piVar1;
    uVar2 = FUN_00097514(auStack_410);
    *(undefined4 *)(iVar4 + iVar3 * 4) = uVar2;
  }
  return;
}
