// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007eb20、FUN_0003fe3e、FUN_00081904、FUN_00020326、FUN_00040136，使用字符串 "v3_lib.c"，并访问全局量 LAB_0004719c，根据条件分支处理。
// 名称：FUN_00047118
// 地址：0x47118
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00047118(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  int local_c;

  local_c = -1;
  uVar4 = param_5 & 0xf;
  if (uVar4 != 1) {
    local_c = FUN_0007eb20(*param_1,param_2,0xffffffff);
  }
  if (local_c < 0) {
    if ((uVar4 != 3) && (uVar4 != 5)) goto LAB_0004719c;
    local_10 = 0x66;
  }
  else {
    if (uVar4 == 4) {
      return 1;
    }
    if (uVar4 != 0) {
      if (uVar4 == 5) {
        iVar1 = FUN_0003fe3e(*param_1,local_c);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        return 1;
      }
LAB_0004719c:
      iVar1 = FUN_00081904(param_2,param_4,param_3);
      if (iVar1 == 0) {
        FUN_00020326(0x22,0x8c,0x90,"v3_lib.c",0x11e);
        return 0;
      }
      if (-1 < local_c) {
        uVar2 = FUN_00040136(*param_1,local_c);
        FUN_0004499c(uVar2);
        iVar1 = FUN_00040172(*param_1,local_c,iVar1);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        return 1;
      }
      if (*param_1 == 0) {
        iVar3 = FUN_0003fc74();
        *param_1 = iVar3;
        if (*param_1 == 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0003ffa8(*param_1,iVar1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
    local_10 = 0x91;
  }
  if ((param_5 & 0x10) == 0) {
    FUN_00020326(0x22,0x8c,local_10,"v3_lib.c",0x131);
  }
  return 0;
}
