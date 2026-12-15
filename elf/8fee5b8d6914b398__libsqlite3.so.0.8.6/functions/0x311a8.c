// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b28、FUN_0002fb8c、FUN_00026f04，操作全局量 LAB_00031294、LAB_00031236，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000311a8
// 地址：0x311a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000311a8(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_70 [8];
  ushort local_68;
  undefined4 local_64;
  int local_58;
  undefined4 local_50;
  undefined1 auStack_48 [8];
  ushort local_40;
  undefined4 local_3c;
  int local_30;
  undefined4 local_28;

  if (*(char *)(param_1 + 10) == *(char *)(param_3 + 4)) {
    uVar1 = (**(code **)(param_3 + 0xc))
                      (*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0xc),
                       *(undefined4 *)(param_2 + 0x10));
    return uVar1;
  }
  local_50 = *(undefined4 *)(param_1 + 0x20);
  local_68 = 1;
  local_40 = 1;
  local_58 = 0;
  local_30 = 0;
  local_28 = local_50;
  FUN_00027b28(auStack_70,param_1,0x1000);
  FUN_00027b28(auStack_48,param_2,0x1000);
  iVar2 = FUN_0002fb8c(auStack_70,*(undefined1 *)(param_3 + 4));
  if (iVar2 == 0) {
    iVar3 = FUN_0002fb8c(auStack_48,*(undefined1 *)(param_3 + 4));
    local_64 = 0;
    if (iVar3 == 0) goto LAB_00031294;
    uVar1 = (**(code **)(param_3 + 0xc))(*(undefined4 *)(param_3 + 8),0,0,local_3c,iVar3);
  }
  else {
    iVar3 = FUN_0002fb8c(auStack_48,*(undefined1 *)(param_3 + 4));
    if (iVar3 != 0) {
      uVar1 = (**(code **)(param_3 + 0xc))
                        (*(undefined4 *)(param_3 + 8),local_64,iVar2,local_3c,iVar3);
      goto LAB_00031236;
    }
LAB_00031294:
    uVar1 = (**(code **)(param_3 + 0xc))(*(undefined4 *)(param_3 + 8),local_64,iVar2,0,0);
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 7;
  }
LAB_00031236:
  if (((local_68 & 0x2460) != 0) || (local_58 != 0)) {
    FUN_00026f04(auStack_70);
  }
  if (((local_40 & 0x2460) == 0) && (local_30 == 0)) {
    return uVar1;
  }
  FUN_00026f04(auStack_48);
  return uVar1;
}
