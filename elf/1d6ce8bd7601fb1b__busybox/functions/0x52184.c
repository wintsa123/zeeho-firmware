// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e424、FUN_0008a0fc、FUN_0004f450、FUN_000517b4、FUN_00055488，操作全局量 DAT_000d9b34、DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052184
// 地址：0x52184
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00052184(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 auStack_190 [392];

  FUN_0004e424();
  uVar1 = DAT_000d9b34;
  DAT_000d9b34 = 0;
  uVar4 = *(undefined4 *)(DAT_000d9a5c + 0x24);
  uVar5 = *(undefined4 *)(DAT_000d9a5c + 0x28);
  iVar2 = FUN_0008a0fc(auStack_190);
  if (iVar2 == 0) {
    *(undefined1 **)(DAT_000d9a5c + 0x24) = auStack_190;
    uVar3 = FUN_0004f450();
    FUN_000517b4(uVar3,param_2,1,0);
  }
  *(undefined4 *)(DAT_000d9a5c + 0x24) = uVar4;
  iVar2 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x28) = uVar5;
  if ((*(int *)(iVar2 + 0x28) == 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00055488();
  }
  DAT_000d9b34 = uVar1;
  FUN_00051764();
  local_1a8 = 0xf;
  uStack_1a4 = 0;
  local_1a0 = DAT_000d9b7c;
  local_19c = DAT_000d9ad0;
  FUN_000585a0(&local_1a8,0,0x80);
  return *(undefined4 *)(DAT_000d9ac4 + 4);
}
