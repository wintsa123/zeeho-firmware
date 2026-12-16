// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccccd、0x7fffffff。
// 名称：FUN_41da7c1c
// 地址：0x41da7c1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da7c1c(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)*param_1;
  pbVar4 = pbVar5 + 1;
  iVar3 = *pbVar5 - 0x30;
  *param_1 = pbVar4;
  bVar1 = pbVar5[1];
  while (uVar2 = bVar1 - 0x30, uVar2 < 10) {
    if (-1 < iVar3) {
      iVar6 = iVar3 * 10;
      if (iVar3 < 0xccccccd) {
        iVar3 = -1;
        if (iVar6 <= (int)(0x7fffffff - uVar2)) {
          iVar3 = uVar2 + iVar6;
        }
      }
      else {
        iVar3 = -1;
      }
    }
    pbVar4 = pbVar4 + 1;
    *param_1 = pbVar4;
    bVar1 = *pbVar4;
  }
  return;
}
