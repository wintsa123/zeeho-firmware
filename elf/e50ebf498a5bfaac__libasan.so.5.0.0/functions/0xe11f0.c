// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e5414、FUN_000e538c、FUN_000e5734、FUN_000e576c，使用字符串 "ReadFileToBuffer"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e11f0
// 地址：0xe11f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000e11f0(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_2c [2];

  iVar1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (param_5 == 0) {
    return 1;
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
    iVar1 = *param_2;
  }
  uVar4 = DAT_00187970;
  if (param_5 <= DAT_00187970) {
    uVar4 = param_5;
  }
  do {
    FUN_000e5414(iVar1,*param_3);
    iVar1 = FUN_000e538c(uVar4,"ReadFileToBuffer",0);
    *param_2 = iVar1;
    *param_3 = uVar4;
    iVar1 = FUN_000e5734(param_1,0,param_6);
    if (iVar1 == -1) {
      FUN_000e5414(*param_2,*param_3);
      return 0;
    }
    uVar3 = 0;
    *param_4 = 0;
    if (uVar4 != 0) {
      do {
        iVar2 = FUN_000e576c(iVar1,uVar3 + *param_2,uVar4 - uVar3,local_2c,param_6);
        if (iVar2 == 0) {
          FUN_000e5414(*param_2,*param_3);
          thunk_FUN_000e3670(iVar1);
          return 0;
        }
        uVar3 = *param_4 + local_2c[0];
        *param_4 = uVar3;
        if (local_2c[0] == 0 || uVar3 == param_5) {
          thunk_FUN_000e3670(iVar1);
          return 1;
        }
      } while (uVar3 < uVar4);
    }
    uVar4 = uVar4 << 1;
    thunk_FUN_000e3670(iVar1);
    iVar1 = *param_2;
    if (param_5 <= uVar4) {
      uVar4 = param_5;
    }
  } while( true );
}
