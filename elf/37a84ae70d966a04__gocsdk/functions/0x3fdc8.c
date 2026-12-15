// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fdc8
// 地址：0x3fdc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fdc8(undefined4 param_1,int param_2,undefined2 *param_3,uint *param_4,ushort *param_5,
                 ushort param_6)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  double in_d0;
  double dVar8;

  iVar1 = __stack_chk_guard;
  uVar7 = *param_4;
  uVar3 = uVar7 >> 0xf;
  dVar8 = (1.0 / in_d0) * 32768.0 + 0.5;
  puVar2 = param_3;
  uVar4 = uVar3;
  if (param_6 != 0) {
    while( true ) {
      uVar6 = uVar7 & 0x7fff;
      uVar7 = uVar7 + (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
      iVar5 = (int)((int)*(short *)(param_2 + uVar4 * 2) * (0x8000 - uVar6) +
                    (int)*(short *)(param_2 + uVar4 * 2 + 2) * (int)(short)uVar6 + 0x4000) >> 0xf;
      if (iVar5 < -0x8000) {
        iVar5 = -0x8000;
      }
      if (0x7ffe < iVar5) {
        iVar5 = 0x7fff;
      }
      *puVar2 = (short)iVar5;
      if ((uint)param_6 == (int)(puVar2 + 1) - (int)param_3 >> 1) break;
      puVar2 = puVar2 + 1;
      uVar4 = uVar7 >> 0xf;
    }
    *param_4 = uVar7;
    param_6 = (short)(uVar7 >> 0xf) - (short)uVar3;
  }
  iVar5 = __stack_chk_guard;
  *param_5 = param_6;
  if (iVar1 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
