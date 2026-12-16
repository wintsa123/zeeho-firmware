// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000295ac、FUN_0006e024，使用字符串 "eng_ctrl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e29e
// 地址：0x6e29e
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0006e29e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x8e,0x43,"eng_ctrl.c",0xbb);
    uVar1 = 0;
  }
  else {
    FUN_000295ac(9,0x1e,"eng_ctrl.c",0xbe);
    iVar2 = *(int *)(param_1 + 0x58);
    FUN_000295ac(10,0x1e,"eng_ctrl.c",0xc0);
    uVar1 = (uint)(*(int *)(param_1 + 0x40) != 0);
    if (iVar2 < 1) {
      FUN_00020326(0x26,0x8e,0x82,"eng_ctrl.c",0xc4);
      uVar1 = 0;
    }
    else if (param_2 != 10) {
      if ((9 < param_2) && (param_2 - 0xbU < 8)) {
        if ((uVar1 != 0) && ((*(uint *)(param_1 + 0x54) & 2) == 0)) {
          uVar1 = FUN_0006e024(param_1,param_2,param_3,param_4,param_5);
          return uVar1;
        }
        if (uVar1 == 0) {
          FUN_00020326(0x26,0x8e,0x78,"eng_ctrl.c",0xd9);
          return 0xffffffff;
        }
      }
      if (uVar1 == 0) {
        FUN_00020326(0x26,0x8e,0x78,"eng_ctrl.c",0xe5);
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(param_1 + 0x40))(param_1,param_2,param_3,param_4,param_5);
      }
    }
  }
  return uVar1;
}
