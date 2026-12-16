// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffc000、0x8000、0xffff0000。
// 名称：FUN_0001c300
// 地址：0x1c300
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001c300(int param_1,int param_2,int *param_3,ushort *param_4,int param_5)

{
  ushort uVar1;
  int *piVar3;
  int *piVar2;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  bool bVar8;

  if (0 < param_5) {
    iVar7 = 0;
    do {
      if (param_2 < 1) {
        uVar1 = 0;
      }
      else {
        iVar5 = -0x3fffc000;
        psVar6 = (short *)(param_1 + -2);
        piVar2 = param_3;
        do {
          piVar3 = piVar2 + 1;
          psVar6 = psVar6 + 1;
          iVar5 = *(int *)(*piVar2 + iVar7 * 4) * (int)*psVar6 + iVar5;
          piVar2 = piVar3;
        } while (piVar3 != param_3 + param_2);
        uVar4 = iVar5 >> 0xf;
        bVar8 = (uVar4 + 0x8000 & 0xffff0000) != 0;
        if (bVar8) {
          uVar4 = 0x7fff;
        }
        if (bVar8) {
          uVar4 = uVar4 ^ iVar5 >> 0x1f;
        }
        uVar1 = (ushort)((uVar4 - 0x8000 & 0xff) << 8) | (ushort)(uVar4 - 0x8000 >> 8) & 0xff;
      }
      iVar7 = iVar7 + 1;
      *param_4 = uVar1;
      param_4 = param_4 + 1;
    } while (param_5 != iVar7);
  }
  return;
}
