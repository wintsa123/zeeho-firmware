// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0006e29e、FUN_0002043e，使用字符串 "eng_ctrl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e438
// 地址：0x6e438
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e438(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_00020326(0x26,0xb2,0x43,"eng_ctrl.c",0x102);
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar1 = FUN_0006e29e(param_1,0xd,0,param_2,0), 0 < iVar1)) {
      iVar1 = FUN_0006e29e(param_1,iVar1,param_3,param_4,param_5);
      if (iVar1 < 1) {
        return 0;
      }
      return 1;
    }
    if (param_6 == 0) {
      FUN_00020326(0x26,0xb2,0x89,"eng_ctrl.c",0x115);
      uVar2 = 0;
    }
    else {
      FUN_0002043e();
      uVar2 = 1;
    }
  }
  return uVar2;
}
