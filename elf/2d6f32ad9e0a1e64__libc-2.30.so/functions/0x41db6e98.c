// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db6e3c、FUN_41da6598、strchrnul，操作全局量 LAB_41db6f62、LAB_41db7124，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41db6e98
// 地址：0x41db6e98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41db6e98(int param_1,int param_2,int *param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  code *pcVar8;
  byte *local_24 [2];

  pbVar7 = (byte *)(param_1 + 1);
  param_3[9] = -1;
  param_3[4] = 0x20;
  *(ushort *)(param_3 + 3) = *(ushort *)(param_3 + 3) & 0xe207;
  uVar5 = (uint)*(byte *)(param_1 + 1);
  local_24[0] = pbVar7;
  if (uVar5 - 0x30 < 10) {
    uVar5 = FUN_41db6e3c(local_24);
    if ((uVar5 == 0) || (*local_24[0] != 0x24)) {
      uVar5 = (uint)*(byte *)(param_1 + 1);
      local_24[0] = pbVar7;
    }
    else {
      if (uVar5 != 0xffffffff) {
        param_3[9] = uVar5 - 1;
        if (uVar5 < *param_4) {
          uVar5 = *param_4;
        }
        *param_4 = uVar5;
      }
      uVar5 = (uint)local_24[0][1];
      local_24[0] = local_24[0] + 1;
    }
  }
  do {
    switch(uVar5) {
    case 0x20:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      break;
    default:
      goto switchD_41db6ed4_caseD_21;
    case 0x23:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 8;
      break;
    case 0x27:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x80;
      break;
    case 0x2b:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x40;
      break;
    case 0x2d:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
      break;
    case 0x30:
      param_3[4] = 0x30;
      break;
    case 0x49:
      *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) | 8;
    }
    local_24[0] = local_24[0] + 1;
    uVar5 = (uint)*local_24[0];
  } while (uVar5 != 0);
switchD_41db6ed4_caseD_21:
  iVar6 = 0;
  param_3[1] = 0;
  if ((int)((uint)*(byte *)(param_3 + 3) << 0x1a) < 0) {
    param_3[4] = 0x20;
  }
  param_3[8] = -1;
  if (*local_24[0] == 0x2a) {
    pbVar7 = local_24[0] + 1;
    if (local_24[0][1] - 0x30 < 10) {
      local_24[0] = pbVar7;
      uVar5 = FUN_41db6e3c(local_24);
      if ((uVar5 != 0) && (*local_24[0] == 0x24)) {
        if (uVar5 != 0xffffffff) {
          param_3[8] = uVar5 - 1;
          if (uVar5 < *param_4) {
            uVar5 = *param_4;
          }
          *param_4 = uVar5;
        }
        local_24[0] = local_24[0] + 1;
      }
      if (-1 < param_3[8]) {
        iVar6 = 0;
        goto LAB_41db6f62;
      }
    }
    param_3[8] = param_2;
    param_2 = param_2 + 1;
    iVar6 = 1;
    local_24[0] = pbVar7;
  }
  else if (*local_24[0] - 0x30 < 10) {
    iVar2 = FUN_41db6e3c(local_24);
    if (iVar2 != -1) {
      param_3[1] = iVar2;
    }
  }
LAB_41db6f62:
  param_3[7] = -1;
  *param_3 = -1;
  if (*local_24[0] == 0x2e) {
    if (local_24[0][1] == 0x2a) {
      pbVar7 = local_24[0] + 2;
      if (local_24[0][2] - 0x30 < 10) {
        local_24[0] = pbVar7;
        uVar5 = FUN_41db6e3c(local_24);
        if ((uVar5 != 0) && (*local_24[0] == 0x24)) {
          if (uVar5 != 0xffffffff) {
            param_3[7] = uVar5 - 1;
            uVar4 = *param_4;
            if (*param_4 < uVar5) {
              uVar4 = uVar5;
            }
            *param_4 = uVar4;
          }
          local_24[0] = local_24[0] + 1;
        }
        if (-1 < param_3[7]) goto LAB_41db7124;
      }
      param_3[7] = param_2;
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 1;
      local_24[0] = pbVar7;
    }
    else if (local_24[0][1] - 0x30 < 10) {
      local_24[0] = local_24[0] + 1;
      iVar2 = FUN_41db6e3c(local_24);
      if (iVar2 != -1) {
        *param_3 = iVar2;
      }
LAB_41db7124:
    }
    else {
      *param_3 = 0;
      local_24[0] = local_24[0] + 1;
    }
  }
  param_3[3] = param_3[3] & 0xfdf8;
  if ((DAT_41e645a4 == 0) || (*(int *)(DAT_41e645a4 + (uint)*local_24[0] * 4) == 0)) {
LAB_41db6f88:
    pbVar3 = local_24[0] + 1;
    pbVar7 = pbVar3;
    switch(*local_24[0]) {
    case 0x4c:
    case 0x71:
LAB_41db71ee:
      pbVar7 = pbVar3 + 1;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
      local_24[0] = pbVar3;
      break;
    case 0x5a:
    case 0x74:
    case 0x7a:
      pbVar7 = local_24[0] + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xfa;
      local_24[0] = pbVar3;
      break;
    case 0x68:
      if (local_24[0][1] == 0x68) {
        pbVar7 = local_24[0] + 3;
        local_24[0] = local_24[0] + 2;
        *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) | 2;
      }
      else {
        pbVar7 = local_24[0] + 2;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
        local_24[0] = pbVar3;
      }
      break;
    case 0x6a:
      pbVar7 = local_24[0] + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xfa | 5;
      local_24[0] = pbVar3;
      break;
    case 0x6c:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      if (local_24[0][1] == 0x6c) {
        pbVar3 = local_24[0] + 2;
        goto LAB_41db71ee;
      }
      pbVar7 = local_24[0] + 2;
      local_24[0] = pbVar3;
    }
  }
  else {
    iVar2 = FUN_41da6598(local_24,param_3);
    pbVar7 = local_24[0] + 1;
    if (iVar2 != 0) goto LAB_41db6f88;
  }
  uVar5 = (uint)*local_24[0];
  param_3[0xc] = -1;
  iVar2 = DAT_41e645a0;
  param_3[2] = uVar5;
  local_24[0] = pbVar7;
  if ((iVar2 != 0) && (pcVar8 = *(code **)(DAT_41e622a8 + uVar5 * 4), pcVar8 != (code *)0x0)) {
    iVar2 = (*pcVar8)(param_3,1,param_3 + 10,param_3 + 0xc);
    param_3[0xb] = iVar2;
    if (iVar2 < 0) {
      uVar5 = param_3[2];
      goto LAB_41db7024;
    }
    if ((param_3[9] == -1) && (iVar2 != 0)) goto LAB_41db7268;
    uVar5 = param_3[2];
    goto LAB_41db7180;
  }
LAB_41db7024:
  param_3[0xb] = 1;
  switch(uVar5) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if ((int)((uint)*(byte *)(param_3 + 3) << 0x1f) < 0) {
      uVar4 = 0x107;
LAB_41db71a4:
      param_3[10] = uVar4;
    }
    else {
      param_3[10] = 7;
    }
    goto LAB_41db71a6;
  default:
    param_3[0xb] = 0;
    goto LAB_41db7180;
  case 0x43:
    param_3[10] = 2;
    if (param_3[9] != -1) goto LAB_41db722e;
    iVar2 = 1;
LAB_41db7268:
    uVar5 = param_3[2];
    goto LAB_41db71ae;
  case 0x53:
    param_3[10] = 4;
    break;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    uVar4 = (uint)*(byte *)(param_3 + 3);
    if ((int)(uVar4 << 0x1f) < 0) {
      param_3[10] = 0x100;
    }
    else if ((int)(uVar4 << 0x1d) < 0) {
      param_3[10] = 0x200;
    }
    else if ((int)(uVar4 << 0x1e) < 0) {
      param_3[10] = 0x400;
    }
    else {
      uVar4 = *(byte *)((int)param_3 + 0xd) & 2;
      if ((*(byte *)((int)param_3 + 0xd) & 2) == 0) goto LAB_41db71a4;
      param_3[10] = 1;
    }
LAB_41db71a6:
    if (param_3[9] == -1) goto LAB_41db71ac;
    goto LAB_41db7180;
  case 99:
    param_3[10] = 1;
    break;
  case 0x6e:
    param_3[10] = 0x800;
    break;
  case 0x70:
    param_3[10] = 5;
    break;
  case 0x73:
    param_3[10] = 3;
  }
  if (param_3[9] == -1) {
LAB_41db71ac:
    iVar2 = 1;
LAB_41db71ae:
    iVar6 = iVar6 + iVar2;
    param_3[9] = param_2;
LAB_41db7180:
    if (uVar5 == 0) {
      param_3[5] = (int)(local_24[0] + -1);
      param_3[6] = (int)(local_24[0] + -1);
      return iVar6;
    }
  }
LAB_41db722e:
  param_3[5] = (int)local_24[0];
  pcVar1 = strchrnul((char *)local_24[0],0x25);
  param_3[6] = (int)pcVar1;
  return iVar6;
}
