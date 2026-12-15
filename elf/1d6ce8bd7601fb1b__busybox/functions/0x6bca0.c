// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_0008b908、FUN_0006b7c8、FUN_0006bb44，使用字符串 "duplicate peer %s (%s)"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006bca0
// 地址：0x6bca0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bca0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;

  iVar2 = FUN_0008b934();
  puVar3 = (undefined4 *)FUN_000976be(iVar2 + 0x170);
  FUN_0008b908(puVar3 + 0x5b,param_1);
  puVar3[2] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x4a) = 0x23;
  puVar1 = DAT_000d9a80;
  uVar4 = DAT_000d9a80[1];
  puVar3[6] = *DAT_000d9a80;
  puVar3[7] = uVar4;
  FUN_0006b7c8(0,puVar3);
  iVar2 = FUN_0006bb44();
  if (iVar2 != 0) {
    for (piVar5 = (int *)puVar1[0xb]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (*(int *)(piVar5[1] + 4) != 0) {
        uVar4 = puVar3[1];
        iVar2 = FUN_0008b8ec(uVar4);
        if (iVar2 == 0) {
          FUN_000974ac("duplicate peer %s (%s)",param_1,uVar4);
          FUN_0008603c(*puVar3);
          FUN_0008603c(puVar3[1]);
          FUN_0008603c(puVar3);
          return;
        }
      }
    }
  }
  FUN_00097892(puVar1 + 0xb,puVar3);
  puVar1[0xf] = puVar1[0xf] + 1;
  return;
}
