// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008464a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084608
// 地址：0x84608
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00084608(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  pbVar5 = (byte *)*param_1;
  bVar1 = *pbVar5;
  while( true ) {
    uVar2 = (uint)bVar1;
    uVar3 = uVar2 - 9 & 0xff;
    if (0x17 < uVar3) break;
    if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) goto LAB_0008464a;
    pbVar5 = pbVar5 + 1;
    *param_1 = pbVar5;
    bVar1 = *pbVar5;
  }
  if (uVar2 == 0x2a) {
    *param_1 = pbVar5 + 1;
    iVar4 = -1;
  }
  else {
LAB_0008464a:
    if (uVar2 - 0x30 < 10) {
      pbVar5 = (byte *)*param_1;
      iVar4 = 0;
      bVar1 = *pbVar5;
      while ((bVar1 - 0x30 & 0xff) < 10) {
        pbVar5 = pbVar5 + 1;
        *param_1 = pbVar5;
        iVar4 = iVar4 * 10 + (bVar1 - 0x30);
        bVar1 = *pbVar5;
      }
    }
    else {
      iVar4 = -1;
    }
  }
  return iVar4;
}
