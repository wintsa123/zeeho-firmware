// 功能：内部函数：中止执行流程或报告断言失败；调用 abort，操作全局量 LAB_41c9bb42，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41c9bb14
// 地址：0x41c9bb14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint * FUN_41c9bb14(uint param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  if (param_1 == 0x50) {
    puVar2 = (undefined4 *)((uint)((int)param_3 + 3) & 0xfffffffc);
    *param_4 = *puVar2;
    return puVar2 + 1;
  }
  switch(param_1 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar3 = param_3 + 1;
    uVar8 = *param_3;
    break;
  case 1:
    uVar8 = 0;
    uVar5 = 0;
    puVar4 = param_3;
    do {
      puVar3 = (uint *)((int)puVar4 + 1);
      uVar6 = *puVar4;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 7;
      uVar8 = uVar8 | ((byte)uVar6 & 0x7f) << uVar1;
      puVar4 = puVar3;
    } while ((int)((uint)(byte)uVar6 << 0x18) < 0);
    break;
  case 2:
    puVar3 = (uint *)((int)param_3 + 2);
    uVar8 = (uint)(ushort)*param_3;
    break;
  case 4:
  case 0xc:
    puVar3 = param_3 + 2;
    uVar8 = *param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    uVar8 = 0;
    uVar5 = 0;
    puVar4 = param_3;
    do {
      puVar3 = (uint *)((int)puVar4 + 1);
      uVar6 = (uint)(byte)*puVar4;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 7;
      uVar8 = uVar8 | (uVar6 & 0x7f) << uVar1;
      puVar4 = puVar3;
    } while ((int)(uVar6 << 0x18) < 0);
    if ((0x1f < uVar5) || (-1 < (int)(uVar6 << 0x19))) break;
    uVar8 = uVar8 | -1 << (uVar5 & 0xff);
    goto LAB_41c9bb42;
  case 10:
    puVar3 = (uint *)((int)param_3 + 2);
    uVar8 = (uint)(short)(ushort)*param_3;
  }
  pbVar7 = (byte *)0x0;
  if (uVar8 != 0) {
LAB_41c9bb42:
    if ((param_1 & 0x70) == 0x10) {
      param_2 = param_3;
    }
    pbVar7 = (byte *)(uVar8 + (int)param_2);
    if ((int)(param_1 << 0x18) < 0) {
      pbVar7 = *(byte **)pbVar7;
    }
  }
  *param_4 = pbVar7;
  return puVar3;
}
