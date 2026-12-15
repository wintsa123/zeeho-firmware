// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030228、FUN_00029818、FUN_0003029c、FUN_00033aac、FUN_00034aa8，操作全局量 DAT_00055550、LAB_0003078e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000306ec
// 地址：0x306ec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000306ec(int param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5,
                byte param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint local_30;
  uint local_2c;
  uint uStack_28;
  uint local_24 [2];

  DAT_00055550 = DAT_00055550 + 1;
  if (*(int *)(param_1 + 0xa8) == 0) {
    iVar1 = FUN_00030228();
    if (-1 < iVar1) {
      iVar1 = FUN_00029818(param_1,0x120c,(local_24[0] & 3) << 4);
    }
  }
  else {
    local_24[0] = 0;
    if (*(int *)(param_1 + 0x35c) == 0 && param_4 == 0) {
      if (((param_5 ^ param_5 >> 4 | param_6 ^ param_6 >> 4) & 0xf) == 0) {
        param_4 = 0;
      }
      else {
        param_4 = 2;
      }
    }
    iVar1 = FUN_0003029c(param_2,&local_30);
    if (((-1 < iVar1) && (iVar1 = FUN_00033aac(param_3,&local_2c), -1 < iVar1)) &&
       (iVar1 = FUN_00034aa8(param_4,&uStack_28), -1 < iVar1)) {
      iVar1 = 0;
      if (*(int *)(param_1 + 0x14c) != 0) {
        iVar1 = FUN_000306c8(param_7,local_24);
        if (iVar1 < 0) goto LAB_0003078e;
        iVar1 = *(int *)(param_1 + 0x14c);
      }
      uVar2 = (uStack_28 & 3) << 4 | (local_2c & 3) << 8 | local_30 & 3;
      if (local_30 == 2) {
        uVar2 = uVar2 | 0x10000;
      }
      if (local_2c == 2) {
        uVar2 = uVar2 | 0x1000000;
      }
      if (iVar1 != 0) {
        uVar2 = uVar2 | (local_24[0] & 1) << 0x1d;
      }
      iVar1 = FUN_00029818(param_1,0x12d4,uVar2);
    }
  }
LAB_0003078e:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
