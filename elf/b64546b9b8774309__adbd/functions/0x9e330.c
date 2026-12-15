// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0009e966、FUN_0009eb06，操作全局量 LAB_0009e3f6、LAB_0009e520，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e330
// 地址：0x9e330
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009e330(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_14 = 0;
  if (param_2 < 0x514) {
    if (param_2 < 0x352) {
      if (param_2 < 0x28a) {
        if (param_2 < 0x226) {
          if (param_2 < 0x1c2) {
            if (param_2 < 400) {
              if (param_2 < 0x15e) {
                if (param_2 < 300) {
                  if (param_2 < 0xfa) {
                    if (param_2 < 200) {
                      if (param_2 < 0x96) {
                        iVar5 = 0x1b;
                      }
                      else {
                        iVar5 = 0x12;
                      }
                    }
                    else {
                      iVar5 = 0xf;
                    }
                  }
                  else {
                    iVar5 = 0xc;
                  }
                }
                else {
                  iVar5 = 9;
                }
              }
              else {
                iVar5 = 8;
              }
            }
            else {
              iVar5 = 7;
            }
          }
          else {
            iVar5 = 6;
          }
        }
        else {
          iVar5 = 5;
        }
      }
      else {
        iVar5 = 4;
      }
    }
    else {
      iVar5 = 3;
    }
  }
  else {
    iVar5 = 2;
  }
  iVar1 = FUN_0005f732();
  if (iVar1 != 0) {
    FUN_0005f7c8(iVar1);
    iVar2 = FUN_0005f884(iVar1);
    iVar3 = local_14;
    if (iVar2 != 0) {
LAB_0009e3f6:
      do {
        local_14 = iVar3;
        if (param_4 == 0) {
          iVar3 = FUN_0009e966(param_1,param_2);
        }
        else if (param_3 == 0) {
          iVar3 = FUN_0009eb06(param_1,param_2,param_4,param_5,iVar1);
        }
        else {
          iVar3 = FUN_0009ebfa(param_1,param_2,param_4,param_5,iVar1);
        }
        if (iVar3 == 0) goto LAB_0009e520;
        iVar3 = local_14 + 1;
        iVar4 = FUN_0009e2d4(param_6,0,local_14);
        if (iVar4 == 0) goto LAB_0009e520;
        if (param_3 != 0) {
          iVar4 = FUN_0002f3d0(iVar2,param_1);
          if (iVar4 == 0) goto LAB_0009e520;
          local_10 = 0;
          while( true ) {
            if (iVar5 <= local_10) goto LAB_0009e4f8;
            iVar4 = FUN_0009e564(param_1,1,iVar1,0,param_6);
            if (iVar4 == -1) goto LAB_0009e520;
            if (iVar4 == 0) break;
            iVar4 = FUN_0009e564(iVar2,1,iVar1,0,param_6);
            if (iVar4 == -1) goto LAB_0009e520;
            if (iVar4 == 0) break;
            iVar4 = FUN_0009e2d4(param_6,2,local_14);
            if (iVar4 == 0) goto LAB_0009e520;
            local_10 = local_10 + 1;
          }
          goto LAB_0009e3f6;
        }
        iVar4 = FUN_0009e564(param_1,iVar5,iVar1,0,param_6);
        if (iVar4 == -1) goto LAB_0009e520;
      } while (iVar4 == 0);
LAB_0009e4f8:
      local_c = 1;
    }
  }
LAB_0009e520:
  if (iVar1 != 0) {
    FUN_0005f82e(iVar1);
    FUN_0005f798(iVar1);
  }
  return local_c;
}
