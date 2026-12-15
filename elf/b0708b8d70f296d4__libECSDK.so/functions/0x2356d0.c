// 功能：内部函数：中止执行流程或报告断言失败；调用 abort，操作全局量 LAB_002356f8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_002356d0
// 地址：0x2356d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint * FUN_002356d0(uint param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == 0x50) {
    puVar4 = (undefined4 *)((uint)((int)param_3 + 3) & 0xfffffffc);
    *param_4 = *puVar4;
    return puVar4 + 1;
  }
  switch(param_1 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar5 = param_3 + 1;
    uVar8 = *param_3;
    break;
  case 1:
    uVar8 = 0;
    uVar9 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (uint *)((int)puVar6 + 1);
      uVar3 = *puVar6;
      uVar2 = uVar9 & 0xff;
      uVar9 = uVar9 + 7;
      uVar8 = uVar8 | ((byte)uVar3 & 0x7f) << uVar2;
      puVar6 = puVar5;
    } while (((byte)uVar3 & 0x80) != 0);
    break;
  case 2:
    puVar5 = (uint *)((int)param_3 + 2);
    uVar8 = (uint)(ushort)*param_3;
    break;
  case 4:
  case 0xc:
    puVar5 = param_3 + 2;
    uVar8 = *param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    uVar8 = 0;
    uVar9 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar2 = uVar9 & 0xff;
      uVar9 = uVar9 + 7;
      uVar8 = uVar8 | (bVar1 & 0x7f) << uVar2;
      puVar6 = puVar5;
    } while ((bVar1 & 0x80) != 0);
    if ((0x1f < uVar9) || ((bVar1 & 0x40) == 0)) break;
    uVar8 = uVar8 | -1 << (uVar9 & 0xff);
    goto LAB_002356f8;
  case 10:
    puVar5 = (uint *)((int)param_3 + 2);
    uVar8 = (uint)(short)(ushort)*param_3;
  }
  pbVar7 = (byte *)0x0;
  if (uVar8 != 0) {
LAB_002356f8:
    if ((param_1 & 0x70) == 0x10) {
      param_2 = param_3;
    }
    pbVar7 = (byte *)(uVar8 + (int)param_2);
    if ((int)(param_1 << 0x18) < 0) {
      pbVar7 = *(byte **)pbVar7;
    }
  }
  *param_4 = pbVar7;
  return puVar5;
}
