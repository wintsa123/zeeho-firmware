// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、SBORROW4、FUN_0001c408、sqlite3_mutex_leave，操作全局量 DAT_000992f8、DAT_00099320，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c430
// 地址：0x1c430
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001c430(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = param_2 + -1 + (uint)(param_1 != 0);
  bVar4 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar4 = param_1 - 1 < 0x7ffffeff;
  }
  if (!bVar4) {
    return 0;
  }
  if (DAT_000992f8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001c464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*DAT_00099320)(param_1);
    return iVar3;
  }
  sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
  uVar1 = (*DAT_00099330)(param_1);
  if (DAT_0009a234 < param_1) {
    DAT_0009a234 = param_1;
  }
  if ((int)(uint)((uint)DAT_0009a1e0 == 0) <= DAT_0009a1e0._4_4_) {
    iVar3 = (DAT_0009a1e0._4_4_ - ((int)uVar1 >> 0x1f)) - (uint)((uint)DAT_0009a1e0 < uVar1);
    bVar4 = DAT_0009a1f8 < (uint)DAT_0009a1e0 - uVar1;
    if ((int)(-(uint)bVar4 - iVar3) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar4))) {
      DAT_0009a1f0._4_4_ = 1;
      FUN_0001c408();
    }
    else {
      DAT_0009a1f0._4_4_ = 0;
    }
  }
  iVar3 = (*DAT_00099320)(uVar1);
  if (iVar3 != 0) {
    iVar2 = (*DAT_0009932c)();
    DAT_0009a1f8 = iVar2 + DAT_0009a1f8;
    if (DAT_0009a220 < DAT_0009a1f8) {
      DAT_0009a220 = DAT_0009a1f8;
    }
    DAT_0009a21c = DAT_0009a21c + 1;
    if (DAT_0009a244 < DAT_0009a21c) {
      DAT_0009a244 = DAT_0009a21c;
    }
  }
  sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
  return iVar3;
}
