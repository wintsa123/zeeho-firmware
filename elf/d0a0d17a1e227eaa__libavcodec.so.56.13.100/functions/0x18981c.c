// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175090、FUN_00189604，读写参数对象字段。
// 名称：FUN_0018981c
// 地址：0x18981c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018981c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint local_f8;
  uint uStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  undefined1 auStack_b8 [148];

  FUN_00175090(&local_f8,param_2 + param_3,8,param_3);
  FUN_00189604(&local_d8,auStack_b8,param_2,8,param_3);
  piVar3 = (int *)((int)param_1 + param_3 * 2);
  uVar1 = (local_d8 ^ local_f8) >> 1 & 0x7fff7fff;
  *param_1 = (local_d8 | local_f8) - uVar1;
  param_1[1] = ((uStack_d4 | uStack_f4) - ((uStack_d4 ^ uStack_f4) >> 1 & 0x7fff7fff)) -
               (uint)((local_d8 | local_f8) < uVar1);
  uVar1 = (local_f0 ^ local_d0) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_f0 | local_d0) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_ec | uStack_cc) - ((uStack_ec ^ uStack_cc) >> 1 & 0x7fff7fff)) -
       (uint)((local_f0 | local_d0) < uVar1);
  uVar1 = (local_e0 ^ local_c0) >> 1 & 0x7fff7fff;
  uVar2 = (local_e8 ^ local_c8) >> 1 & 0x7fff7fff;
  *piVar3 = (local_e8 | local_c8) - uVar2;
  piVar3[1] = ((uStack_e4 | uStack_c4) - ((uStack_e4 ^ uStack_c4) >> 1 & 0x7fff7fff)) -
              (uint)((local_e8 | local_c8) < uVar2);
  *(int *)(param_3 + (int)piVar3) = (local_e0 | local_c0) - uVar1;
  ((int *)(param_3 + (int)piVar3))[1] =
       ((uStack_dc | uStack_bc) - ((uStack_dc ^ uStack_bc) >> 1 & 0x7fff7fff)) -
       (uint)((local_e0 | local_c0) < uVar1);
  return;
}
