// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d34，使用字符串 "Available flags for %s: "，并访问全局量 DAT_00055380，根据条件分支处理。
// 名称：FUN_0001f40c
// 地址：0x1f40c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f40c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_00023d34("Available flags for %s:\n",DAT_00055380,0x26c,&DAT_00055380,param_4);
  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = *param_1;
      iVar5 = iVar5 + 1;
      iVar2 = iVar3 + iVar4;
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc;
      FUN_00023d34("\t%s\n\t\t- %s\n",*puVar1,*(undefined4 *)(iVar2 + 4),iVar3,param_4);
    } while (iVar5 < param_1[1]);
  }
  return;
}
