// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_000859b8、FUN_00087530、FUN_00098ea8，操作全局量 DAT_000d9e14，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098ea2
// 地址：0x98ea2
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00098ea2(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];

  iVar3 = 0x3f;
  do {
    iVar4 = iVar3 * 2;
    iVar3 = iVar4 + 1;
    FUN_0008603c(DAT_000d9e14);
    iVar1 = FUN_000859b8(iVar3);
    DAT_000d9e14 = iVar1;
    puVar2 = (undefined4 *)FUN_00087530();
    if (iVar1 == 0) {
      *puVar2 = 3;
      return 0;
    }
    iVar1 = FUN_00098ea8(param_1,2,iVar1,iVar1 + 0x14,iVar4 + -0x13,auStack_24,puVar2);
  } while (iVar1 == 0x22);
  if (iVar1 == 0) {
    iVar3 = DAT_000d9e14;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
