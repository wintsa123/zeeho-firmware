// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040d70、FUN_0006fd00、FUN_0006e690，操作全局量 LAB_00040dfe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040dcc
// 地址：0x40dcc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00040dcc(undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
            undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0x20;
  }
  if (param_5 == 1) {
    if (0x6c40 < param_3) {
      return 0x40;
    }
  }
  else {
    if (param_5 == 2) {
      if (0x6c40 < param_3 - 0x6c41) {
        return 0x40;
      }
      iVar2 = 6;
      goto LAB_00040dfe;
    }
    if (0x6c40 < param_3) {
      if (param_3 < 0xd883) {
        iVar2 = 6;
      }
      else {
        iVar2 = 7;
      }
      goto LAB_00040dfe;
    }
  }
  iVar2 = 5;
LAB_00040dfe:
  if ((((((param_6 >> iVar2) << iVar2 != param_6) ||
        (iVar1 = FUN_00040d70(param_2,0x80,param_3,param_5,param_4),
        param_2 != 0x27 || param_4 != iVar1)) || (iVar1 = FUN_0006fd00(*param_1,0,2), iVar1 != 0))
      || ((((iVar1 = FUN_0006fd00(*param_1,1,8), iVar1 != 0 ||
            (iVar1 = FUN_0006fd00(*param_1,2,param_3), iVar1 != 0)) ||
           ((iVar2 = FUN_0006fd00(*param_1,3,param_6 >> iVar2), iVar2 != 0 ||
            ((iVar2 = FUN_0006fd00(*param_1,4,0xf), iVar2 != 0 ||
             (iVar2 = FUN_0006fd00(*param_1,5,2), iVar2 != 0)))))) ||
          (iVar2 = FUN_0006fd00(*param_1,7,0), iVar2 != 0)))) ||
     (((iVar2 = FUN_0006fd00(*param_1,8,0), iVar2 != 0 ||
       (iVar2 = FUN_0006fd00(*param_1,9,0), iVar2 != 0)) ||
      (iVar2 = FUN_0006fd00(*param_1,0xb,0x14), iVar2 != 0)))) {
    return 0x40;
  }
  iVar2 = FUN_0006e690(*param_1,param_8);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0xe] = 0;
  param_1[0x15] = 0x40010000;
  param_1[0x1c] = 0x80010000;
  param_1[0xd] = param_7;
  param_1[0x1d] = 0x80040000;
  param_1[1] = 0x27;
  param_1[2] = param_1 + 0x12;
  param_1[3] = param_1 + 0x13;
  param_1[4] = param_1 + 0x14;
  param_1[5] = param_1 + 0x15;
  param_1[6] = 1;
  param_1[0x1b] = 1;
  param_1[7] = param_1 + 0x16;
  param_1[8] = param_1 + 0x18;
  param_1[9] = param_1 + 0x1a;
  param_1[10] = param_1 + 0x1c;
  param_1[0xb] = 2;
  param_1[0x14] = 2;
  param_1[0x1a] = 2;
  if (iVar2 == 0) {
    return 0;
  }
  return 0x40;
}
