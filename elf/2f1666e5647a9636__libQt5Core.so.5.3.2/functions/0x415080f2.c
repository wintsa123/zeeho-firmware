// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415069cc、FUN_41506f24、FUN_4150809c，包含循环遍历，读写参数对象字段。
// 名称：FUN_415080f2
// 地址：0x415080f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415080f2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c [2];

  for (iVar5 = 0; iVar5 < *(int *)(*(int *)(param_2 + 4) + 4); iVar5 = iVar5 + 1) {
    for (iVar6 = 0; iVar1 = param_1[2], iVar6 < *(int *)(iVar1 + 4); iVar6 = iVar6 + 1) {
      uVar4 = *param_1;
      local_30 = 0;
      uVar2 = FUN_415069cc(param_1[4],*(int *)(iVar1 + 0xc) + iVar6 * 4 + iVar1,&local_30);
      local_2c[0] = 0;
      uVar3 = FUN_415069cc(*(undefined4 *)(param_2 + 0xc),
                           iVar5 * 4 + *(int *)(*(int *)(param_2 + 4) + 0xc) + *(int *)(param_2 + 4)
                           ,local_2c);
      uVar2 = FUN_41506f24(uVar4,uVar2,uVar3);
      FUN_4150809c(*param_1,*(undefined4 *)(param_1[2] + iVar6 * 4 + *(int *)(param_1[2] + 0xc)),
                   *(undefined4 *)
                    (*(int *)(param_2 + 4) + iVar5 * 4 + *(int *)(*(int *)(param_2 + 4) + 0xc)),
                   uVar2);
    }
  }
  return;
}
