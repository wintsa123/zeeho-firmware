// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000241c0、FUN_00014c7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022df0
// 地址：0x22df0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00022df0(undefined4 param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  int local_30;
  int local_2c [2];

  puVar4 = *(undefined4 **)(param_2 + 0x44);
  cVar1 = *(char *)(param_2 + 0x30);
  uVar7 = *(undefined4 *)(param_2 + 0x28);
  uVar6 = *puVar4;
  iVar5 = 8;
  while( true ) {
    uVar3 = FUN_000241c0(param_1,*(undefined4 *)(param_2 + 0x34),uVar7,cVar1);
    FUN_00014c7c(uVar3,uVar6,&local_30,local_2c);
    if (local_2c[0] << 0x15 < 0) break;
    uVar6 = puVar4[local_30];
    bVar8 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar8) {
      return -1;
    }
  }
  sVar2 = (short)iVar5 + **(short **)(param_2 + 0x24) + -9;
  **(short **)(param_2 + 0x24) = sVar2;
  if (sVar2 < 0) {
    if (cVar1 == '\0') {
      *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 0x40000000;
      return -1;
    }
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 0x20000000;
    return -1;
  }
  if ((char)local_2c[0] < 0xf) {
    return (int)(char)local_2c[0];
  }
  if (cVar1 == '\0') {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 0x8000000;
    return -1;
  }
  *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 0x4000000;
  return -1;
}
