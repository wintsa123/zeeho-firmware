// 功能：实现 td_thr_tlsbase：处理相关业务逻辑；调用 ps_getpid、FUN_0001129c、FUN_00012d4c、FUN_00013178、FUN_000130e4，使用字符串 "ld-linux-armhf.so.3"，并访问全局量 LAB_00012dac，根据条件分支处理。
// 名称：td_thr_tlsbase
// 地址：0x12d84
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_thr_tlsbase(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *local_60 [2];
  int *local_58;
  int local_54;
  uint *local_50;
  int local_4c;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;

  if (param_2 == 0) {
    return 0x17;
  }
  local_54 = param_1[1];
  local_50 = param_3;
  if (local_54 == 0) {
    iVar6 = *param_1;
    uVar5 = ps_getpid(*(undefined4 *)(iVar6 + 8));
    iVar6 = FUN_0001129c(iVar6,uVar5,&local_30);
    if ((iVar6 != 0) || (local_54 = local_2c, local_2c == 0)) {
      return 0x15;
    }
  }
  iVar6 = *param_1;
  local_60[0] = *(uint **)(iVar6 + 0x1d4);
  if (local_60[0] == (uint *)0x0) {
    iVar4 = FUN_00012d4c(*(undefined4 *)(iVar6 + 8),"ld-linux-armhf.so.3",0x32,iVar6 + 0x1d4);
    if (iVar4 == 0) {
      local_60[0] = *(uint **)(iVar6 + 0x1d4);
      goto LAB_00012dac;
    }
    *(undefined4 *)(iVar6 + 0x1d4) = 0xffffffff;
  }
  else {
LAB_00012dac:
    if (local_60[0] != (uint *)0xffffffff) {
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,iVar6 + 0x1e4,0x34,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      goto LAB_00012dcc;
    }
  }
  local_60[0] = *(uint **)(iVar6 + 0x1f0);
  if (local_60[0] == (uint *)0x0) {
    iVar4 = FUN_00012d4c(*(undefined4 *)(iVar6 + 8),0,0x35,iVar6 + 0x1f0);
    if (iVar4 != 0) {
      return 1;
    }
    local_60[0] = *(uint **)(iVar6 + 0x1f0);
  }
  local_60[1] = &local_30;
  iVar4 = FUN_00013178(iVar6,iVar6 + 500,0x36,0);
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_00012dcc:
  if (local_30 != 0) {
    local_4c = iVar6 + 0x210;
    uVar8 = 0;
    local_58 = param_1;
    do {
      uVar3 = local_30;
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,iVar6 + 0x204,0x38,0);
      piVar2 = local_58;
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar7 = local_30 + uVar8;
      if (param_2 < uVar7) {
        local_60[0] = &local_30;
        local_30 = uVar3;
        iVar6 = FUN_000130e4(iVar6,iVar6 + 0x21c,0x3a,param_2 - uVar8);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        iVar4 = *(int *)(iVar6 + 0x228);
        local_38 = local_30;
        if (iVar4 == 0) {
          iVar6 = FUN_00013094(iVar6,iVar6 + 0x228,0x3b);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = *piVar2;
          iVar4 = *(int *)(iVar6 + 0x228);
        }
        iVar1 = -(iVar4 + 7U & 0xfffffff8);
        iVar4 = (int)local_60 + iVar1 + 8;
        iVar6 = ps_pdread(*(undefined4 *)(iVar6 + 8),local_38,iVar4);
        if (iVar6 != 0) {
          return 1;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = iVar4;
        *(int **)((int)local_60 + iVar1 + 4) = &local_34;
        iVar6 = FUN_00013280(iVar6,iVar6 + 0x238,0x3d,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_34 == 0) {
          return 1;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = iVar4;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        iVar6 = FUN_00013280(iVar6,iVar6 + 0x22c,0x3c);
        uVar8 = local_38;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = local_54;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_44;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x1c4,0x30);
        local_30 = local_44;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1) = &local_30;
        iVar6 = FUN_000130e4(iVar6,iVar6 + 0x1a0,0x2d);
        uVar3 = local_30;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        *(uint *)((int)local_60 + iVar1) = uVar3;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x1b8,0x2f);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (uVar8 <= local_38) {
          iVar6 = *piVar2;
          *(uint **)((int)local_60 + iVar1) = &local_40;
          local_40 = local_44;
          iVar6 = FUN_000130e4(iVar6,iVar6 + 0x1a0,0x2d,param_2);
          uVar8 = local_40;
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = *piVar2;
          *(uint **)((int)local_60 + iVar1 + 4) = &local_3c;
          *(uint *)((int)local_60 + iVar1) = uVar8;
          iVar6 = FUN_00013178(iVar6,iVar6 + 0x1ac,0x2e);
          if (iVar6 != 0) {
            return iVar6;
          }
          if ((local_3c & 1) == 0) {
            *local_50 = local_3c;
            return 0;
          }
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        *(int *)((int)local_60 + iVar1) = local_34;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x194,0x2c,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_38 + 1 < 2) {
          return 0x15;
        }
        *local_50 = local_54 + local_38 + 0x4c0;
        return 0;
      }
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,local_4c,0x39);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar8 = uVar7;
    } while (local_30 != 0);
  }
  return 1;
}
