// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040112、FUN_00040136、FUN_0004ad28、FUN_0004e3fa、FUN_00029df8，使用字符串 "pcy_tree.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083b34
// 地址：0x83b34
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00083b34(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;

  local_10 = 1;
  *param_1 = 0;
  iVar1 = FUN_00040112(param_2);
  if ((param_3 & 0x100) == 0) {
    local_18 = iVar1 + 1;
  }
  else {
    local_18 = 0;
  }
  if ((param_3 & 0x200) == 0) {
    local_1c = iVar1 + 1;
  }
  else {
    local_1c = 0;
  }
  if ((param_3 & 0x400) == 0) {
    local_20 = iVar1 + 1;
  }
  else {
    local_20 = 0;
  }
  if (iVar1 == 1) {
    local_10 = 1;
  }
  else {
    for (local_14 = iVar1 + -2; -1 < local_14; local_14 = local_14 + -1) {
      iVar4 = FUN_00040136(param_2,local_14);
      FUN_0004ad28(iVar4,0xffffffff,0xffffffff);
      iVar2 = FUN_0004e3fa(iVar4);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar4 + 0x28) & 0x800) == 0) {
        if ((local_10 == 1) && (*(int *)(iVar2 + 4) == 0)) {
          local_10 = 2;
        }
      }
      else {
        local_10 = -1;
      }
      if (0 < local_18) {
        if ((*(uint *)(iVar4 + 0x28) & 0x20) == 0) {
          local_18 = local_18 + -1;
        }
        if ((*(int *)(iVar2 + 0xc) != -1) && (*(int *)(iVar2 + 0xc) < local_18)) {
          local_18 = *(int *)(iVar2 + 0xc);
        }
      }
    }
    if (local_10 == 1) {
      piVar3 = (int *)FUN_00029df8(0x18,"pcy_tree.c",0xde);
      if (piVar3 == (int *)0x0) {
        local_10 = 0;
      }
      else {
        piVar3[5] = 0;
        iVar4 = FUN_00029df8(iVar1 << 4,"pcy_tree.c",0xe4);
        *piVar3 = iVar4;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        if (*piVar3 == 0) {
          FUN_0002a054(piVar3);
          local_10 = 0;
        }
        else {
          memset((void *)*piVar3,0,iVar1 << 4);
          piVar3[1] = iVar1;
          local_c = (int *)*piVar3;
          uVar5 = FUN_0002bf8a(0x2ea);
          iVar4 = FUN_0004e534(0,uVar5,0);
          if ((iVar4 == 0) || (iVar4 = FUN_0009a1e8(local_c,iVar4,0,piVar3), iVar4 == 0)) {
            FUN_00084506(piVar3);
            local_10 = 0;
          }
          else {
            for (local_14 = iVar1 + -2; -1 < local_14; local_14 = local_14 + -1) {
              iVar1 = FUN_00040136(param_2,local_14);
              piVar6 = (int *)FUN_0004e3fa(iVar1);
              FUN_0002963a(iVar1 + 0x10,1,3,"pcy_tree.c",0x102);
              local_c[4] = iVar1;
              if (*piVar6 == 0) {
                local_c[7] = local_c[7] | 0x200;
              }
              if (local_1c == 0) {
                if (((*(uint *)(iVar1 + 0x28) & 0x20) == 0) || (local_14 == 0)) {
                  local_c[7] = local_c[7] | 0x200;
                }
              }
              else {
                if ((*(uint *)(iVar1 + 0x28) & 0x20) == 0) {
                  local_1c = local_1c + -1;
                }
                if ((-1 < piVar6[2]) && (piVar6[2] < local_1c)) {
                  local_1c = piVar6[2];
                }
              }
              if (local_20 == 0) {
                local_c[7] = local_c[7] | 0x400;
              }
              else {
                if ((*(uint *)(iVar1 + 0x28) & 0x20) == 0) {
                  local_20 = local_20 + -1;
                }
                if ((-1 < piVar6[4]) && (piVar6[4] < local_20)) {
                  local_20 = piVar6[4];
                }
              }
              local_c = local_c + 4;
            }
            *param_1 = (int)piVar3;
            if (local_18 == 0) {
              local_10 = 5;
            }
            else {
              local_10 = 1;
            }
          }
        }
      }
    }
    else if ((local_10 == 2) && (local_18 == 0)) {
      local_10 = 6;
    }
  }
  return local_10;
}
