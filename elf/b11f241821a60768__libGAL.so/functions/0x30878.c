// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030830、FUN_00032d54、FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030878
// 地址：0x30878
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00030878(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,int param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_1c [2];

  DAT_00055550 = DAT_00055550 + 1;
  iVar1 = FUN_00030830(param_3,local_1c);
  if (-1 < iVar1) {
    if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
      iVar1 = -0xd;
    }
    else if (((param_7 != 0) ||
             ((iVar1 = FUN_00032d54(param_8,1,&param_5), -1 < iVar1 &&
              (iVar1 = FUN_00032d54(param_8,1,&param_6), -1 < iVar1)))) &&
            (iVar1 = FUN_00029818(param_1,0x1200,0), -1 < iVar1)) {
      uVar3 = 0xa00000a;
      if (param_9 != 0) {
        uVar3 = 0xa00010a;
      }
      uVar2 = (local_1c[0] & 3) << 0xc;
      if (param_2 != 0) {
        uVar2 = uVar2 | 0x8000;
      }
      iVar1 = FUN_00029818(param_1,0x120c,
                           (param_10 & 3) << 4 | uVar2 | (param_4 & 1) << 6 | uVar3 | 0x10000);
      if ((-1 < iVar1) && (iVar1 = FUN_00029818(param_1,0x1218,param_6), -1 < iVar1)) {
        iVar1 = FUN_00029818(param_1,0x121c,param_5);
      }
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
