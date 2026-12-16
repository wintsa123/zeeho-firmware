// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_421842bc、DAT_4218628b，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_421842a8
// 地址：0x421842a8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint FUN_421842a8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)*param_1;
  bVar1 = *pbVar5;
  if ((bVar1 & 0xc0) == 0x80) {
    *param_1 = pbVar5 + 1;
LAB_421842bc:
    uVar2 = 0xfffd;
  }
  else {
    uVar3 = 0xe5000000U >> (bVar1 >> 3 & 0x1e) & 3;
    uVar2 = (uint)(bVar1 & (&DAT_4218628b)[uVar3]);
    if (bVar1 != 0) {
      *param_1 = pbVar5 + 1;
      for (iVar6 = 1; iVar6 < (int)(uVar3 + 1); iVar6 = iVar6 + 1) {
        uVar4 = (uint)*(byte *)*param_1;
        if ((uVar4 == 0) || ((uVar4 & 0xc0) != 0x80)) goto LAB_421842bc;
        uVar2 = uVar4 & 0x3f | uVar2 << 6;
        *param_1 = (byte *)*param_1 + 1;
      }
    }
  }
  return uVar2;
}
