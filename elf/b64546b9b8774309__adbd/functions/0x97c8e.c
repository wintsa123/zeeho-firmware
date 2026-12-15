// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086d6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097c8e
// 地址：0x97c8e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00097c8e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_48;
  int local_44;
  undefined1 auStack_40 [48];
  int local_10;
  int local_c;

  if (*(char *)(*(int *)(param_1 + 8) + 0xc) == 'Z') {
    local_c = 0;
  }
  else {
    local_c = (*(byte *)(*(int *)(param_1 + 8) + 0xf) - 0x30) * 10 +
              (uint)*(byte *)(*(int *)(param_1 + 8) + 0x10) + -0x30 +
              ((*(byte *)(*(int *)(param_1 + 8) + 0xd) - 0x30) * 10 +
               (uint)*(byte *)(*(int *)(param_1 + 8) + 0xe) + -0x30) * 0x3c;
    if (*(char *)(*(int *)(param_1 + 8) + 0xc) == '-') {
      local_c = -local_c;
    }
  }
  local_48 = param_2 + local_c * -0x3c;
  local_44 = param_1;
  piVar1 = (int *)FUN_00086d6c(&local_48,auStack_40);
  iVar2 = (**(byte **)(local_44 + 8) - 0x30) * 10 + (uint)*(byte *)(*(int *)(local_44 + 8) + 1);
  local_10 = iVar2 + -0x30;
  if (local_10 < 0x32) {
    local_10 = iVar2 + 0x34;
  }
  if (local_10 < piVar1[5]) {
    uVar3 = 0xffffffff;
  }
  else if (piVar1[5] < local_10) {
    uVar3 = 1;
  }
  else if (piVar1[4] <
           (int)((*(byte *)(*(int *)(local_44 + 8) + 2) - 0x30) * 10 +
                 (uint)*(byte *)(*(int *)(local_44 + 8) + 3) + -0x30)) {
    if (piVar1[4] <
        (int)((*(byte *)(*(int *)(local_44 + 8) + 2) - 0x30) * 10 +
              (uint)*(byte *)(*(int *)(local_44 + 8) + 3) + -0x31)) {
      uVar3 = 1;
    }
    else if (piVar1[3] <
             (int)((*(byte *)(*(int *)(local_44 + 8) + 4) - 0x30) * 10 +
                   (uint)*(byte *)(*(int *)(local_44 + 8) + 5) + -0x2f)) {
      if (piVar1[3] <
          (int)((*(byte *)(*(int *)(local_44 + 8) + 4) - 0x30) * 10 +
                (uint)*(byte *)(*(int *)(local_44 + 8) + 5) + -0x30)) {
        uVar3 = 1;
      }
      else if (piVar1[2] <
               (int)((*(byte *)(*(int *)(local_44 + 8) + 6) - 0x30) * 10 +
                     (uint)*(byte *)(*(int *)(local_44 + 8) + 7) + -0x2f)) {
        if (piVar1[2] <
            (int)((*(byte *)(*(int *)(local_44 + 8) + 6) - 0x30) * 10 +
                  (uint)*(byte *)(*(int *)(local_44 + 8) + 7) + -0x30)) {
          uVar3 = 1;
        }
        else if (piVar1[1] <
                 (int)((*(byte *)(*(int *)(local_44 + 8) + 8) - 0x30) * 10 +
                       (uint)*(byte *)(*(int *)(local_44 + 8) + 9) + -0x2f)) {
          if (piVar1[1] <
              (int)((*(byte *)(*(int *)(local_44 + 8) + 8) - 0x30) * 10 +
                    (uint)*(byte *)(*(int *)(local_44 + 8) + 9) + -0x30)) {
            uVar3 = 1;
          }
          else if (*piVar1 < (int)((*(byte *)(*(int *)(local_44 + 8) + 10) - 0x30) * 10 +
                                   (uint)*(byte *)(*(int *)(local_44 + 8) + 0xb) + -0x2f)) {
            if (*piVar1 < (int)((*(byte *)(*(int *)(local_44 + 8) + 10) - 0x30) * 10 +
                                (uint)*(byte *)(*(int *)(local_44 + 8) + 0xb) + -0x30)) {
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
