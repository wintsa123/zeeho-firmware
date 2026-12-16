// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040114、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004020c
// 地址：0x4020c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004020c(undefined4 param_1,int param_2,undefined2 *param_3,uint *param_4,ushort *param_5,
                 ushort param_6,undefined2 param_7,ushort param_8,undefined4 param_9,
                 undefined4 param_10,undefined1 param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  double in_d0;
  double dVar9;
  int local_50;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)param_6;
  uVar4 = *param_4;
  uVar5 = uVar4 >> 0xf;
  dVar9 = (1.0 / in_d0) * 32768.0 + 0.5;
  if (uVar2 != 0) {
    local_50 = -0x8000;
    uVar6 = uVar5;
    puVar8 = param_3;
    while( true ) {
      iVar7 = param_2 + uVar6 * 2;
      iVar3 = FUN_00040114(param_1,param_9,param_10,param_7,param_11,iVar7,uVar4 & 0x7fff,0xffffffff
                          );
      iVar7 = FUN_00040114(param_1,param_9,param_10,param_7,param_11,iVar7 + 2,
                           (*param_4 ^ 0x7fff) + 1 & 0x7fff,1);
      uVar4 = *param_4 + (uint)(0.0 < dVar9) * (int)(longlong)dVar9;
      iVar3 = (int)((uint)param_8 * (iVar3 + iVar7 >> 2) + 0x1000) >> 0xd;
      if (iVar3 < -0x8000) {
        iVar3 = local_50;
      }
      iVar7 = 0x7fff;
      if (iVar3 < 0x8000) {
        iVar7 = iVar3;
      }
      *puVar8 = (short)iVar7;
      *param_4 = uVar4;
      if (uVar2 == (int)(puVar8 + 1) - (int)param_3 >> 1) break;
      uVar6 = uVar4 >> 0xf;
      puVar8 = puVar8 + 1;
    }
    param_6 = (short)(uVar4 >> 0xf) - (short)uVar5;
  }
  iVar3 = __stack_chk_guard;
  *param_5 = param_6;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
