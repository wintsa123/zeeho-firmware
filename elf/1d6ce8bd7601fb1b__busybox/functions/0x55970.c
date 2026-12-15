// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0005551c，操作全局量 DAT_000d9ac4、DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055970
// 地址：0x55970
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055970(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 + 7U & 0xfffffff8;
  if ((uint)DAT_000d9ac4[3] < uVar3) {
    uVar4 = uVar3;
    if (uVar3 < 0x1f8) {
      uVar4 = 0x1f8;
    }
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    piVar2 = (int *)FUN_00097610(uVar4 + 4);
    piVar1 = DAT_000d9ac4;
    *piVar2 = *DAT_000d9ac4;
    piVar1[1] = (int)(piVar2 + 1);
    piVar1[3] = uVar4;
    piVar1[2] = (int)(piVar2 + 1) + uVar4;
    *piVar1 = (int)piVar2;
    FUN_0005551c();
  }
  piVar1 = DAT_000d9ac4;
  DAT_000d9ac4[1] = DAT_000d9ac4[1] + uVar3;
  piVar1[3] = piVar1[3] - uVar3;
  return;
}
