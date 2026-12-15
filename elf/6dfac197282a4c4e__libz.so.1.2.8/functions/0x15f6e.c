// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00015fd0、LAB_00015fc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015f6e
// 地址：0x15f6e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00015f6e(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  uVar3 = (uint)*(ushort *)(param_2 + 2);
  *(undefined2 *)(param_2 + param_3 * 4 + 6) = 0xffff;
  iVar2 = 0;
  uVar6 = 0xffffffff;
  iVar5 = 0;
  if (uVar3 == 0) {
    iVar8 = 3;
    iVar7 = 0x8a;
  }
  else {
    iVar8 = 4;
    iVar7 = 7;
  }
  do {
    if (param_3 < iVar5) {
      return;
    }
    iVar2 = iVar2 + 1;
    uVar4 = (uint)*(ushort *)(param_2 + 6 + iVar5 * 4);
    sVar1 = (short)iVar2;
    if (iVar2 < iVar7) {
      if (uVar3 != uVar4) {
        if (iVar8 <= iVar2) goto LAB_00015fd0;
        iVar2 = param_1 + uVar3 * 4;
        *(short *)(iVar2 + 0xa7c) = sVar1 + *(short *)(iVar2 + 0xa7c);
        if (uVar4 != 0) goto LAB_00015fc4;
        goto LAB_00015ff0;
      }
    }
    else {
LAB_00015fd0:
      if (uVar3 == 0) {
        if (iVar2 < 0xb) {
          *(short *)(param_1 + 0xac0) = *(short *)(param_1 + 0xac0) + 1;
        }
        else {
          *(short *)(param_1 + 0xac4) = *(short *)(param_1 + 0xac4) + 1;
        }
      }
      else {
        bVar9 = uVar6 != uVar3;
        if (bVar9) {
          uVar6 = param_1 + uVar3 * 4;
          sVar1 = *(short *)(uVar6 + 0xa7c) + 1;
        }
        if (bVar9) {
          *(short *)(uVar6 + 0xa7c) = sVar1;
        }
        *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
      }
      if (uVar4 == 0) {
LAB_00015ff0:
        iVar8 = 3;
        iVar7 = 0x8a;
        uVar6 = uVar3;
      }
      else if (uVar3 == uVar4) {
        iVar8 = 3;
        iVar7 = 6;
        uVar6 = uVar4;
      }
      else {
LAB_00015fc4:
        iVar8 = 4;
        iVar7 = 7;
        uVar6 = uVar3;
      }
      iVar2 = 0;
    }
    iVar5 = iVar5 + 1;
    uVar3 = uVar4;
  } while( true );
}
