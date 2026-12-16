// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00034964、FUN_00031f9c、sqlite3_mutex_enter、FUN_000277f0、sqlite3_mutex_leave，使用字符串 "ntrol"，并访问全局量 LAB_00034a1e，根据条件分支处理。
// 名称：FUN_00034994
// 地址：0x34994
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00034994(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_00034964();
  if (iVar1 != 0) {
    uVar3 = FUN_00031f9c("ntrol");
    return uVar3;
  }
  sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
  if ((param_1[5] != 0x2df20da3) || (-1 < param_1[9])) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x34) = 0x15;
    FUN_000277f0(iVar1,0x15);
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
    sqlite3_log(0x15,"bind on a busy prepared statement: [%s]",param_1[0x2c]);
    uVar3 = FUN_00031f9c("lite3_value_int");
    return uVar3;
  }
  if ((param_2 < 1) || ((short)param_1[4] < param_2)) {
    *(undefined4 *)(*param_1 + 0x34) = 0x19;
    FUN_000277f0();
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
    return 0x19;
  }
  uVar5 = param_2 - 1;
  iVar1 = uVar5 * 0x28 + param_1[0x1d];
  if (((*(ushort *)(iVar1 + 8) & 0x2460) != 0) || (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_00026f04(iVar1);
  }
  iVar2 = *param_1;
  *(undefined2 *)(iVar1 + 8) = 1;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  if (*(int *)(iVar2 + 0xf4) != 0) {
    FUN_000277f0();
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x91) << 0x1e)) {
    return 0;
  }
  if ((int)uVar5 < 0x20) {
    uVar4 = param_1[0x31];
    if ((1 << (uVar5 & 0xff) & uVar4) != 0) goto LAB_00034a1e;
  }
  else {
    uVar4 = param_1[0x31];
  }
  if (uVar4 != 0xffffffff) {
    return 0;
  }
LAB_00034a1e:
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  return 0;
}
