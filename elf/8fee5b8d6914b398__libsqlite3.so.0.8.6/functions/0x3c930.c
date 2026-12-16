// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020cb8、FUN_0003c900、FUN_0003c380、AND、FUN_0001cfe0，使用字符串 "type=\'trigger\' AND (%s)"，并访问全局量 LAB_0003c976，根据条件分支处理。
// 名称：FUN_0003c930
// 地址：0x3c930
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c930(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar3 = *(int *)(*(int *)(iVar5 + 0x10) + 0x1c);
  if ((*(int *)(param_2 + 0x40) != iVar3) &&
     (puVar1 = (undefined4 *)FUN_00020cb8(iVar5,*(undefined1 *)((int)param_1 + 0x96),param_2),
     puVar1 != (undefined4 *)0x0)) {
    iVar4 = 0;
    do {
      while (puVar1[5] == iVar3) {
        iVar4 = FUN_0003c900(iVar5,iVar4,*puVar1);
        puVar1 = (undefined4 *)puVar1[8];
        if (puVar1 == (undefined4 *)0x0) goto LAB_0003c976;
      }
      puVar1 = (undefined4 *)puVar1[8];
    } while (puVar1 != (undefined4 *)0x0);
LAB_0003c976:
    if (iVar4 != 0) {
      uVar2 = FUN_0003c380(*param_1,"type=\'trigger\' AND (%s)",iVar4);
      FUN_0001cfe0(*param_1,iVar4);
      return uVar2;
    }
  }
  return 0;
}
