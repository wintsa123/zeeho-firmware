// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、LAB_00036916，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036894
// 地址：0x36894
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00036894(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;

  uVar3 = (uint)*(ushort *)(param_1 + 2);
  uVar9 = 0xffffffff;
  *(undefined2 *)(param_1 + param_2 * 4 + 6) = 0xffff;
  iVar1 = DAT_000d9a80;
  if (uVar3 != 0) {
    iVar10 = 4;
  }
  else {
    iVar10 = 3;
  }
  iVar2 = 0;
  if (uVar3 != 0) {
    iVar6 = 7;
  }
  else {
    iVar6 = 0x8a;
  }
  iVar5 = 0;
  psVar11 = (short *)(DAT_000d9a80 + 0x13ac);
  psVar7 = (short *)(DAT_000d9a80 + 0x13a8);
  psVar8 = (short *)(DAT_000d9a80 + 0x13a4);
  do {
    if (param_2 < iVar5) {
      return;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 6 + iVar5 * 4);
    iVar2 = iVar2 + 1;
    if (iVar2 < iVar6) {
      if (uVar3 != uVar4) {
        if (iVar10 <= iVar2) goto LAB_00036916;
        iVar10 = iVar1 + uVar3 * 4;
        *(short *)(iVar10 + 0x1364) = (short)iVar2 + *(short *)(iVar10 + 0x1364);
        if (uVar4 != 0) goto LAB_0003690e;
        goto LAB_0003693a;
      }
    }
    else {
LAB_00036916:
      if (uVar3 == 0) {
        if (iVar2 < 0xb) {
          *psVar7 = *psVar7 + 1;
        }
        else {
          *psVar11 = *psVar11 + 1;
        }
      }
      else {
        if (uVar9 != uVar3) {
          iVar10 = iVar1 + uVar3 * 4;
          *(short *)(iVar10 + 0x1364) = *(short *)(iVar10 + 0x1364) + 1;
        }
        *psVar8 = *psVar8 + 1;
      }
      if (uVar4 == 0) {
LAB_0003693a:
        iVar10 = 3;
        iVar6 = 0x8a;
      }
      else if (uVar3 == uVar4) {
        iVar10 = 3;
        iVar6 = 6;
      }
      else {
LAB_0003690e:
        iVar10 = 4;
        iVar6 = 7;
      }
      iVar2 = 0;
      uVar9 = uVar3;
    }
    iVar5 = iVar5 + 1;
    uVar3 = uVar4;
  } while( true );
}
