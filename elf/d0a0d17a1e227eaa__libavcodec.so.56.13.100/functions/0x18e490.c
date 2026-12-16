// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018e0c8、FUN_0018dab8，读写参数对象字段。
// 名称：FUN_0018e490
// 地址：0x18e490
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018e490(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [72];

  iVar3 = param_3 * -2 + 1;
  iVar2 = param_2 + iVar3;
  iVar1 = iVar2 + param_3 * 2;
  local_8c = *(undefined4 *)(param_2 + iVar3);
  iVar4 = iVar1 + param_3 * 2;
  iVar3 = iVar4 + param_3 * 2;
  local_70 = *(undefined4 *)(iVar3 + param_3);
  local_6c = *(undefined4 *)(iVar3 + param_3 * 2);
  local_7c = *(undefined4 *)(iVar1 + param_3 * 2);
  local_80 = *(undefined4 *)(iVar1 + param_3);
  local_78 = *(undefined4 *)(iVar4 + param_3);
  uStack_74 = *(undefined4 *)(iVar4 + param_3 * 2);
  local_88 = *(undefined4 *)(iVar2 + param_3);
  uStack_84 = *(undefined4 *)(iVar2 + param_3 * 2);
  FUN_0018e0c8(&local_ac,&uStack_84,4);
  FUN_0018dab8(&local_9c,auStack_68,param_2,4,param_3);
  *param_1 = (local_9c | local_ac) - ((local_9c ^ local_ac) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (local_98 | local_a8) - ((local_98 ^ local_a8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) =
       (local_a4 | local_94) - ((local_a4 ^ local_94) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3) =
       (local_a0 | local_90) - ((local_a0 ^ local_90) >> 1 & 0x7f7f7f7f);
  return;
}
