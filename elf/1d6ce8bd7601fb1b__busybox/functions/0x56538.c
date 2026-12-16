// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000912c4、FUN_0008b878、FUN_00055e24、FUN_0008b934、FUN_00097610，使用字符串 "%.*s: bad variable name"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00056538
// 地址：0x56538
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00056538(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar1 = FUN_000912c4();
  iVar2 = FUN_0008b878(iVar1,0x3d);
  iVar5 = iVar2 - param_1;
  if ((iVar5 == 0) || (iVar1 != iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("%.*s: bad variable name",iVar5,param_1);
  }
  if (param_2 == 0) {
    param_3 = param_3 | 0x20;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0008b934(param_2);
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  uVar3 = FUN_00097610(iVar5 + 2 + iVar1);
  puVar4 = (undefined1 *)FUN_0008f5c0(uVar3,param_1,iVar5);
  if (param_2 != 0) {
    *puVar4 = 0x3d;
    puVar4 = (undefined1 *)FUN_0008f5c0(puVar4 + 1,param_2,iVar1);
  }
  *puVar4 = 0;
  uVar3 = FUN_0005640c(uVar3,param_3 | 0x100);
  FUN_0005551c();
  return uVar3;
}
