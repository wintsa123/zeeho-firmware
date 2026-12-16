// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020326
// 地址：0x20326
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00020326(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_00020baa();
  uVar3 = *(int *)(iVar2 + 0x188) + 1;
  uVar1 = -uVar3;
  uVar3 = uVar3 & 0xf;
  if (-1 < (int)uVar1) {
    uVar3 = -(uVar1 & 0xf);
  }
  *(uint *)(iVar2 + 0x188) = uVar3;
  if (*(int *)(iVar2 + 0x188) == *(int *)(iVar2 + 0x18c)) {
    uVar3 = *(int *)(iVar2 + 0x18c) + 1;
    uVar1 = -uVar3;
    uVar3 = uVar3 & 0xf;
    if (-1 < (int)uVar1) {
      uVar3 = -(uVar1 & 0xf);
    }
    *(uint *)(iVar2 + 0x18c) = uVar3;
  }
  *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 2) * 4) = 0;
  *(uint *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x12) * 4) =
       param_1 << 0x18 | (param_2 & 0xfff) << 0xc | param_3 & 0xfff;
  *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x42) * 4) = param_4;
  *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x52) * 4) = param_5;
  if ((*(int *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x22) * 4) != 0) &&
     ((*(uint *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x32) * 4) & 1) != 0)) {
    FUN_0002a054(*(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x22) * 4));
    *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x22) * 4) = 0;
  }
  *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 0x188) + 0x32) * 4) = 0;
  return;
}
