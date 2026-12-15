// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00094314，根据条件分支处理，读写参数对象字段，使用常量 0x129c、0xc38、0x800。
// 名称：FUN_000651f4
// 地址：0x651f4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000651f4(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_3 - (*(short *)(&DAT_00094314 + param_4 * 2) * param_2 >> 0xf);
  uVar2 = uVar1 + (*(int *)(param_1 + 0x129c) - *(int *)(param_1 + 0xc38)) * 0x800;
  if ((int)uVar2 < 1) {
    return;
  }
  uVar1 = uVar1 & 0x7ff;
  uVar2 = (uint)(short)((uVar2 & 0x7ffffff) >> 0xb);
  if (uVar1 >> 10 == 0) {
    iVar3 = (int)(uVar1 * 0xc9) >> 8;
  }
  else {
    iVar3 = 0x800 - ((int)((0x800 - uVar1) * 0x4dc) >> 10);
  }
  if ((int)uVar2 < 0xb) {
    iVar3 = iVar3 >> (0xb - uVar2 & 0xff);
  }
  else {
    iVar3 = iVar3 << (uVar2 - 0xb & 0xff);
  }
  iVar3 = iVar3 + (1 << (uVar2 & 0xff));
  *param_6 = iVar3;
  *param_5 = *(int *)(param_1 + 0x15ac) * iVar3 + iVar3;
  return;
}
