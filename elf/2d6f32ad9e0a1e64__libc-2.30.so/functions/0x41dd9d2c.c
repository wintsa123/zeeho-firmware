// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dd9394、SBORROW4，操作全局量 DAT_41e63078、DAT_41e630a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dd9d2c
// 地址：0x41dd9d2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd9d2c(uint param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  FUN_41dd9394(&DAT_41e63078,*(int *)(param_3 + 0x14) + 0x76c,*(int *)(param_3 + 0x14),param_4,
               param_4);
  FUN_41dd9394(&DAT_41e630a0,*(int *)(param_3 + 0x14) + 0x76c);
  if (param_4 != 0) {
    if ((int)((DAT_41e630b8._4_4_ - DAT_41e63090._4_4_) -
             (uint)((uint)DAT_41e630b8 < (uint)DAT_41e63090)) < 0 ==
        (SBORROW4(DAT_41e630b8._4_4_,DAT_41e63090._4_4_) !=
        SBORROW4(DAT_41e630b8._4_4_ - DAT_41e63090._4_4_,
                 (uint)((uint)DAT_41e630b8 < (uint)DAT_41e63090)))) {
      uVar2 = (uint)((int)((param_2 - DAT_41e63090._4_4_) - (uint)(param_1 < (uint)DAT_41e63090)) <
                     0 == (SBORROW4(param_2,DAT_41e63090._4_4_) !=
                          SBORROW4(param_2 - DAT_41e63090._4_4_,(uint)(param_1 < (uint)DAT_41e63090)
                                  )));
      if ((int)((param_2 - DAT_41e630b8._4_4_) - (uint)(param_1 < (uint)DAT_41e630b8)) < 0 ==
          (SBORROW4(param_2,DAT_41e630b8._4_4_) !=
          SBORROW4(param_2 - DAT_41e630b8._4_4_,(uint)(param_1 < (uint)DAT_41e630b8)))) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = (uint)((int)((param_2 - DAT_41e63090._4_4_) - (uint)(param_1 < (uint)DAT_41e63090)) <
                     0 == (SBORROW4(param_2,DAT_41e63090._4_4_) !=
                          SBORROW4(param_2 - DAT_41e63090._4_4_,(uint)(param_1 < (uint)DAT_41e63090)
                                  )));
      if ((int)((param_2 - DAT_41e630b8._4_4_) - (uint)(param_1 < (uint)DAT_41e630b8)) < 0 !=
          (SBORROW4(param_2,DAT_41e630b8._4_4_) !=
          SBORROW4(param_2 - DAT_41e630b8._4_4_,(uint)(param_1 < (uint)DAT_41e630b8)))) {
        uVar2 = 1;
      }
    }
    *(uint *)(param_3 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)((int)&tzname + uVar2 * 4);
    *(undefined4 *)(param_3 + 0x24) = (&DAT_41e6308c)[uVar2 * 10];
    *(undefined4 *)(param_3 + 0x28) = uVar1;
  }
  return;
}
