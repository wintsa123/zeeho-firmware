// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001024b4、FUN_00103184，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001038a2
// 地址：0x1038a2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_001038a2(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(char *)(param_1 + 0x468) != '\0') {
    if ((uint)(*(int *)(param_1 + 0x464) + *(int *)(param_1 + 0x460)) < 0x169) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    if (*(char *)(param_1 + 0x556) == '\0') {
      if ((*(char *)(param_1 + 0x44f) == '\0') && (*(char *)(param_1 + 0x4a3) == '\0')) {
        if (((*(char *)(param_1 + 0x5d) == '\0') || (*(char *)(param_1 + 0x540) == '\0')) ||
           ((!bVar1 && (*(char *)(param_1 + 0x60) == '\0')))) {
          if (*(char *)(param_1 + 0x500) == '\0') {
            if ((*(char *)(param_1 + 0x501) != '\0') && (*(char *)(param_1 + 0x562) != '\0')) {
              FUN_001024b4(param_1,0,0x16);
              FUN_00103184(param_1,0,1,6);
              return;
            }
          }
          else if (*(char *)(param_1 + 0x562) != '\0') {
            FUN_001024b4(param_1,0,0x16);
            FUN_00103184(param_1,0,1,0x113);
            return;
          }
          FUN_001024b4(param_1,0,1);
          FUN_00103184(param_1,0,1,6);
        }
        else {
          if ((*(char *)(param_1 + 0x562) == '\0') ||
             ((3 < *(byte *)(param_1 + 0x54e) && (3 < *(byte *)(param_1 + 0x550))))) {
            FUN_001024b4(param_1,0,3);
          }
          else {
            FUN_001024b4(param_1,0,8);
          }
          FUN_00103184(param_1,0,1,0x114);
        }
      }
      else {
        FUN_001024b4(param_1,0,1);
        FUN_00103184(param_1,0,1,0x12);
      }
    }
    else if (*(char *)(param_1 + 0x529) == '\0') {
      FUN_001024b4(param_1,0,0x11);
      FUN_00103184(param_1,0,1,6);
    }
    else {
      FUN_001024b4(param_1,0,0x10);
      FUN_00103184(param_1,0,1,0x25);
    }
  }
  else if (*(char *)(param_1 + 0x540) == '\0') {
    FUN_001024b4(param_1,0,1);
    FUN_00103184(param_1,0,1,5);
  }
  else {
    FUN_001024b4(param_1,0,1);
    FUN_00103184(param_1,0,1,0x19);
  }
  return;
}
