// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fdb0、FUN_00030830、FUN_0002e84c、FUN_0002976c、FUN_000302dc，操作全局量 DAT_00055550、LAB_00030a36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003096c
// 地址：0x3096c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0003096c(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  uint local_1c;

  DAT_00055550 = DAT_00055550 + 1;
  iVar1 = FUN_0002fdb0(param_1,*(undefined4 *)(param_2 + 8),&local_3c,&local_38,&local_34);
  if ((iVar1 < 0) || (iVar1 = FUN_00030830(param_4,&local_30), iVar1 < 0)) goto LAB_00030a36;
  if ((*(int *)(param_1 + 0x7ec) != 0) && (*(int *)(param_1 + 0x7f4) == 0)) {
    uVar2 = 0;
    if (local_34 == 0) {
      uVar2 = local_38;
    }
    if ((*(int *)(param_1 + 0x140) != 0) || ((*(uint *)(param_2 + 0x34) & 0x3fffffff) == 0)) {
      local_20 = (uint)*(ushort *)(param_2 + 0x20);
      local_28 = *(undefined4 *)(param_2 + 0x7c);
      uStack_24 = *(undefined4 *)(param_2 + 0x44);
      local_1c = (local_3c & 0x1f) << 0x18 | (uVar2 & 3) << 0x14 | local_3c & 0xf |
                 (local_30 & 3) << 0xc | (param_5 & 3) << 4 | (param_3 & 1) << 6 | 0x100;
      if ((*(int *)(param_1 + 0x3a8) != 0) && (*(int *)(param_2 + 0x160) == 0)) {
        iVar1 = FUN_0002e84c(*(undefined4 *)(param_2 + 8),&local_2c);
        if (iVar1 < 0) goto LAB_00030a36;
        if (local_2c == 0x10) {
          local_1c = local_1c | 0x40000000;
        }
        else if (local_2c == 0x20) {
          local_1c = local_1c | 0x80000000;
        }
      }
      iVar1 = FUN_0002976c(param_1,0x1200,4,&local_28);
      if ((iVar1 < 0) || (*(int *)(param_1 + 0x140) == 0)) goto LAB_00030a36;
      local_2c = 0;
      iVar1 = FUN_000302dc(*(uint *)(param_2 + 0x34) & 0x3fffffff,&local_2c);
      if ((iVar1 < 0) ||
         ((iVar1 = FUN_00029818(param_1,0x380c,8), iVar1 < 0 ||
          (iVar1 = FUN_00029818(param_1,0x12b8,*(undefined2 *)(param_2 + 0x24)), iVar1 < 0))))
      goto LAB_00030a36;
      if (*(int *)(param_1 + 0x7fc) == 0) {
        uVar2 = local_2c & 7 | 0xfffffef8;
      }
      else {
        uVar2 = local_2c & 7 | *(uint *)(param_1 + 0x800) & 0xfffffff8;
        *(uint *)(param_1 + 0x800) = uVar2;
      }
      if (*(int *)(param_1 + 0x2e0) == 0) {
        if ((*(uint *)(param_2 + 0x34) & 0xc0000000) != 0) goto LAB_00030ae2;
      }
      else {
        uVar2 = uVar2 & 0xff8fffff | (*(uint *)(param_2 + 0x34) >> 0x1e) << 0x14;
      }
      iVar1 = FUN_00029818(param_1,0x12bc,uVar2);
      goto LAB_00030a36;
    }
  }
LAB_00030ae2:
  iVar1 = -0xd;
LAB_00030a36:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
