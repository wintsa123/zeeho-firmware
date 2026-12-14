// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_42159c06、LAB_42159bd2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42159b98
// 地址：0x42159b98
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_42159b98(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  uint uVar8;

  uVar3 = (uint)*(ushort *)(param_2 + 2);
  iVar7 = (param_3 + 1) * 4;
  if (uVar3 != 0) {
    unaff_r7 = 4;
  }
  *(undefined2 *)(param_2 + iVar7 + 2) = 0xffff;
  if (uVar3 != 0) {
    uVar5 = 7;
  }
  else {
    unaff_r7 = 3;
    uVar5 = 0x8a;
  }
  if (-1 < param_3) {
    iVar2 = 1;
    iVar7 = iVar7 + -4 + param_2;
    uVar4 = (uint)*(ushort *)(param_2 + 6);
    uVar8 = 0xffffffff;
    if (uVar5 < 2) goto LAB_42159c06;
LAB_42159bd2:
    if (uVar4 == uVar3) goto LAB_42159bf2;
    if (unaff_r7 <= iVar2) goto LAB_42159c06;
    iVar6 = param_1 + uVar3 * 4;
    *(short *)(iVar6 + 0xa7c) = (short)iVar2 + *(short *)(iVar6 + 0xa7c);
    if (uVar4 == 0) goto LAB_42159c44;
LAB_42159bea:
    unaff_r7 = 4;
    uVar5 = 7;
    iVar2 = 0;
    uVar8 = uVar3;
LAB_42159bf2:
    while (uVar3 = uVar4, iVar6 = param_2, iVar7 != param_2) {
      while( true ) {
        param_2 = iVar6 + 4;
        iVar2 = iVar2 + 1;
        uVar4 = (uint)*(ushort *)(iVar6 + 10);
        if (iVar2 < (int)uVar5) goto LAB_42159bd2;
LAB_42159c06:
        if (uVar3 == 0) {
          if (iVar2 < 0xb) {
            *(short *)(param_1 + 0xac0) = *(short *)(param_1 + 0xac0) + 1;
          }
          else {
            *(short *)(param_1 + 0xac4) = *(short *)(param_1 + 0xac4) + 1;
          }
        }
        else {
          sVar1 = (short)iVar2;
          if (uVar3 != uVar8) {
            uVar5 = param_1 + uVar3 * 4;
            sVar1 = *(short *)(uVar5 + 0xa7c) + 1;
          }
          if (uVar3 != uVar8) {
            *(short *)(uVar5 + 0xa7c) = sVar1;
          }
          *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
        }
        if (uVar4 == 0) break;
        if (uVar4 != uVar3) goto LAB_42159bea;
        unaff_r7 = 3;
        uVar5 = 6;
        iVar2 = 0;
        uVar3 = uVar4;
        uVar8 = uVar4;
        iVar6 = param_2;
        if (iVar7 == param_2) {
          return;
        }
      }
LAB_42159c44:
      unaff_r7 = 3;
      uVar5 = 0x8a;
      iVar2 = 0;
      uVar8 = uVar3;
    }
  }
  return;
}
