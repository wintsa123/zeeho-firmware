// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040350、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040438
// 地址：0x40438
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040438(undefined4 param_1,int param_2,undefined2 *param_3,uint *param_4,ushort *param_5,
                 ushort param_6,undefined2 param_7,ushort param_8,undefined4 param_9,
                 undefined4 param_10,byte param_11)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  double in_d0;
  double dVar9;
  ushort uVar11;
  double dVar10;
  int local_58;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)param_6;
  dVar9 = in_d0 * 256.0;
  uVar11 = (ushort)param_11;
  dVar10 = (1.0 / in_d0) * 32768.0 + 0.5;
  if (256.0 < dVar9) {
    uVar11 = 0x8000;
  }
  if (dVar9 <= 256.0) {
    dVar9 = dVar9 * 128.0 + 0.5;
    uVar11 = (ushort)(0.0 < dVar9) * (short)(longlong)dVar9;
  }
  uVar4 = *param_4;
  uVar5 = uVar4 >> 0xf;
  if (uVar3 != 0) {
    local_58 = -0x8000;
    uVar6 = uVar5;
    puVar8 = param_3;
    while( true ) {
      iVar7 = param_2 + uVar6 * 2;
      iVar2 = FUN_00040350(param_1,param_9,param_10,param_7,param_11,iVar7,uVar4 & 0x7fff,0xffffffff
                           ,uVar11);
      iVar7 = FUN_00040350(param_1,param_9,param_10,param_7,param_11,iVar7 + 2,
                           (*param_4 ^ 0x7fff) + 1 & 0x7fff,1,uVar11);
      uVar4 = *param_4 + (uint)(0.0 < dVar10) * (int)(longlong)dVar10;
      iVar2 = (int)((uint)param_8 * (iVar2 + iVar7 >> 2) + 0x1000) >> 0xd;
      if (iVar2 < -0x8000) {
        iVar2 = local_58;
      }
      iVar7 = 0x7fff;
      if (iVar2 < 0x8000) {
        iVar7 = iVar2;
      }
      *puVar8 = (short)iVar7;
      *param_4 = uVar4;
      if (uVar3 == (int)(puVar8 + 1) - (int)param_3 >> 1) break;
      uVar6 = uVar4 >> 0xf;
      puVar8 = puVar8 + 1;
    }
    param_6 = (short)(uVar4 >> 0xf) - (short)uVar5;
  }
  iVar2 = __stack_chk_guard;
  *param_5 = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
