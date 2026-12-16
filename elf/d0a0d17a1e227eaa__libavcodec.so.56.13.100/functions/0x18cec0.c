// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018750c、FUN_00187084、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018cec0
// 地址：0x18cec0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018cec0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [148];

  iVar3 = param_3 * -2 + 2;
  iVar2 = param_2 + iVar3;
  iVar8 = iVar2 + param_3;
  local_100 = *(undefined4 *)(param_2 + iVar3);
  iVar1 = iVar8 + param_3;
  iVar3 = iVar1 + param_3;
  iVar5 = iVar3 + param_3;
  iVar7 = iVar5 + param_3;
  iVar6 = iVar7 + param_3;
  iVar4 = iVar6 + param_3;
  uStack_d0 = *(undefined4 *)(iVar7 + param_3);
  local_d4 = *(undefined4 *)(iVar7 + 4);
  local_c4 = *(undefined4 *)(iVar4 + 4);
  local_c8 = *(undefined4 *)(iVar6 + param_3);
  local_cc = *(undefined4 *)(iVar6 + 4);
  local_dc = *(undefined4 *)(iVar5 + 4);
  local_d8 = *(undefined4 *)(iVar5 + param_3);
  uStack_e0 = *(undefined4 *)(iVar3 + param_3);
  local_e4 = *(undefined4 *)(iVar3 + 4);
  local_ec = *(undefined4 *)(iVar1 + 4);
  local_e8 = *(undefined4 *)(iVar1 + param_3);
  local_f4 = *(undefined4 *)(iVar8 + 4);
  local_f0 = *(undefined4 *)(iVar8 + param_3);
  uStack_f8 = *(undefined4 *)(iVar2 + param_3);
  local_fc = *(undefined4 *)(iVar2 + 4);
  local_c0 = *(undefined4 *)(iVar4 + param_3);
  uStack_bc = *(undefined4 *)(iVar4 + param_3 + 4);
  FUN_0018750c(auStack_140,&local_f0,8);
  FUN_00187084(auStack_120,auStack_b8,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_140,auStack_120,param_3,8);
  return;
}
