// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_00093424，使用字符串 "unexpected end of file"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038424
// 地址：0x38424
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00038424(int param_1,uint param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  while (*param_3 < param_4) {
    if (*(uint *)(param_1 + 0x34) <= *(uint *)(param_1 + 0x30)) {
      uVar2 = *(uint *)(param_1 + 0x28);
      bVar4 = *(int *)(param_1 + 0x2c) == 0;
      if (*(int *)(param_1 + 0x2c) == 0) {
        bVar4 = uVar2 < 0x3ffc;
      }
      if (!bVar4) {
        uVar2 = 0x3ffc;
      }
      uVar2 = FUN_00097164(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24) + 4,uVar2);
      *(uint *)(param_1 + 0x34) = uVar2;
      if ((int)uVar2 < 1) {
        *(char **)(param_1 + 0x84) = "unexpected end of file";
        uVar2 = FUN_00093424(param_1);
      }
      uVar3 = *(uint *)(param_1 + 0x28);
      if (-1 < *(int *)(param_1 + 0x2c)) {
        *(uint *)(param_1 + 0x28) = uVar3 - uVar2;
        *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (uint)(uVar3 < uVar2);
      }
      *(undefined4 *)(param_1 + 0x30) = 4;
      *(uint *)(param_1 + 0x34) = uVar2 + 4;
    }
    uVar2 = *param_3;
    bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x30));
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    param_2 = param_2 | (uint)bVar1 << (uVar2 & 0xff);
    *param_3 = *param_3 + 8;
  }
  return param_2;
}
