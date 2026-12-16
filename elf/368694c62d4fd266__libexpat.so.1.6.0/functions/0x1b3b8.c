// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b178、FUN_0001b068、FUN_00018278，操作全局量 DAT_00024b31、LAB_0001ba5e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001b3b8
// 地址：0x1b3b8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001b3b8(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  byte *pbVar9;
  byte *local_24 [2];

  if (param_2 == param_3) {
    return -4;
  }
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
    goto switchD_0001b3da_caseD_0;
  case 2:
    pbVar9 = param_2 + 1;
    if (pbVar9 == param_3) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar9 < 2) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
      param_2 = param_2 + 3;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar9 < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
      param_2 = param_2 + 4;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar9 < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
      param_2 = param_2 + 5;
      break;
    default:
switchD_0001b436_caseD_8:
      *param_4 = pbVar9;
      return 0;
    case 0xf:
      iVar8 = FUN_0001b178(param_1,param_2 + 2,param_3,param_4);
      return iVar8;
    case 0x10:
      pbVar9 = param_2 + 2;
      if (param_3 == pbVar9) {
        return -1;
      }
      cVar1 = *(char *)((uint)param_2[2] + param_1 + 0x4c);
      if (cVar1 == '\x14') {
        local_24[0] = param_2 + 3;
        if ((int)param_3 - (int)local_24[0] < 6) {
          return -1;
        }
        pbVar9 = &DAT_00024b31;
        pbVar5 = param_2 + 4;
        if (*local_24[0] == 0x43) {
          do {
            local_24[0] = pbVar5;
            if (param_2 + 9 == local_24[0]) {
              *param_4 = param_2 + 9;
              return 8;
            }
            bVar2 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            pbVar5 = local_24[0] + 1;
          } while (*local_24[0] == bVar2);
        }
      }
      else {
        if (cVar1 != '\x1b') {
switchD_0001be36_caseD_c:
          *param_4 = pbVar9;
          return 0;
        }
        local_24[0] = param_2 + 3;
        if (param_3 == local_24[0]) {
          return -1;
        }
        if (param_2[3] == 0x2d) {
          iVar8 = FUN_0001b068(param_1,local_24[0],param_3,param_4);
          return iVar8;
        }
      }
switchD_0001bd72_caseD_0:
      *param_4 = local_24[0];
      return 0;
    case 0x11:
      pbVar9 = param_2 + 2;
      if (param_3 == pbVar9) {
        return -1;
      }
      switch(*(undefined1 *)((uint)param_2[2] + param_1 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar9 < 2) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
        if (iVar8 != 0) {
LAB_0001ba5e:
          param_2 = param_2 + 4;
LAB_0001b8c4:
          do {
            if (param_3 == param_2) {
              return -1;
            }
            switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
            case 5:
              if ((int)param_3 - (int)param_2 < 2) {
                return -2;
              }
              iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_0001b410;
              param_2 = param_2 + 2;
              break;
            case 6:
              if ((int)param_3 - (int)param_2 < 3) {
                return -2;
              }
              iVar3 = (**(code **)(param_1 + 0x150))(param_1,param_2);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_0001b410;
switchD_0001b704_caseD_16:
              param_2 = param_2 + 3;
              break;
            case 7:
              goto switchD_0001b8e2_caseD_7;
            default:
              goto switchD_0001b3da_caseD_0;
            case 9:
            case 10:
            case 0x15:
              if (param_3 == param_2 + 1) {
                return -1;
              }
              pbVar9 = param_2 + 1;
              goto LAB_0001b94e;
            case 0xb:
              *param_4 = param_2 + 1;
              return 5;
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              param_2 = param_2 + 1;
            }
          } while( true );
        }
        goto switchD_0001b842_caseD_8;
      case 6:
        if ((int)param_3 - (int)pbVar9 < 3) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
        param_2 = param_2 + 5;
        break;
      case 7:
        if ((int)param_3 - (int)pbVar9 < 4) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
        param_2 = param_2 + 6;
        break;
      default:
        goto switchD_0001b436_caseD_8;
      case 0x16:
      case 0x18:
        goto switchD_0001b704_caseD_16;
      }
      if (iVar8 != 0) goto LAB_0001b8c4;
      goto switchD_0001b842_caseD_8;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 2;
      goto LAB_0001b57a;
    }
    if (iVar8 != 0) {
LAB_0001b57a:
      if (param_3 == param_2) {
        return -1;
      }
      bVar7 = false;
      do {
        switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar8 == 0) {
LAB_0001bd44:
            *param_4 = param_2;
            return 0;
          }
          param_2 = param_2 + 2;
          break;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar8 == 0) goto LAB_0001bd44;
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar8 == 0) goto LAB_0001bd44;
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_0001b3da_caseD_0;
        case 9:
        case 10:
        case 0x15:
          goto switchD_0001b626_caseD_9;
        case 0xb:
          goto switchD_0001b59a_caseD_b;
        case 0x11:
          goto switchD_0001b59a_caseD_11;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          param_2 = param_2 + 1;
          break;
        case 0x17:
          if (bVar7) goto switchD_0001b3da_caseD_0;
          pbVar9 = param_2 + 1;
          if (param_3 == pbVar9) {
            return -1;
          }
          switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
          case 5:
            if ((int)param_3 - (int)pbVar9 < 2) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 3;
            bVar7 = true;
            break;
          case 6:
            if ((int)param_3 - (int)pbVar9 < 3) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 4;
            bVar7 = true;
            break;
          case 7:
            if ((int)param_3 - (int)pbVar9 < 4) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 5;
            bVar7 = true;
            break;
          default:
            goto switchD_0001b842_caseD_8;
          case 0x16:
          case 0x18:
            param_2 = param_2 + 2;
            bVar7 = true;
          }
        }
        if (param_3 == param_2) {
          return -1;
        }
      } while( true );
    }
switchD_0001b842_caseD_8:
    *param_4 = pbVar9;
    return 0;
  case 3:
    iVar8 = FUN_00018278(param_1,param_2 + 1,param_3,param_4);
    return iVar8;
  case 4:
    pbVar9 = param_2 + 1;
    if (param_3 == pbVar9) {
      return -5;
    }
    uVar4 = (uint)param_2[1];
    if (uVar4 == 0x5d) {
      pbVar5 = param_2 + 2;
      if (param_3 == pbVar5) {
        return -5;
      }
      if (param_2[2] == 0x3e) goto LAB_0001b7b4;
    }
LAB_0001b48a:
    do {
      switch(*(undefined1 *)(uVar4 + param_1 + 0x4c)) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_0001b496_caseD_0:
        *param_4 = pbVar9;
        return 6;
      case 4:
        if (pbVar9 + 1 == param_3) goto switchD_0001b496_caseD_0;
        uVar4 = (uint)pbVar9[1];
        if (uVar4 == 0x5d) {
          local_24[0] = pbVar9 + 2;
          if (local_24[0] == param_3) goto switchD_0001b496_caseD_0;
          if (pbVar9[2] == 0x3e) goto switchD_0001bd72_caseD_0;
        }
        pbVar9 = pbVar9 + 1;
        goto LAB_0001b48a;
      case 5:
        if (((int)param_3 - (int)pbVar9 < 2) ||
           (iVar8 = (**(code **)(param_1 + 0x164))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 2;
        break;
      case 6:
        if (((int)param_3 - (int)pbVar9 < 3) ||
           (iVar8 = (**(code **)(param_1 + 0x168))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 3;
        break;
      case 7:
        if (((int)param_3 - (int)pbVar9 < 4) ||
           (iVar8 = (**(code **)(param_1 + 0x16c))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 4;
        break;
      default:
        pbVar9 = pbVar9 + 1;
      }
LAB_0001b4ca:
      if (param_3 == pbVar9) goto switchD_0001b496_caseD_0;
      uVar4 = (uint)*pbVar9;
    } while( true );
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    pbVar9 = param_2 + 2;
    iVar8 = (**(code **)(param_1 + 0x164))();
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
    pbVar9 = param_2 + 3;
    iVar8 = (**(code **)(param_1 + 0x168))();
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    pbVar9 = param_2 + 4;
    iVar8 = (**(code **)(param_1 + 0x16c))();
    break;
  case 9:
    pbVar9 = param_2 + 1;
    if (param_3 == pbVar9) {
      return -3;
    }
    if (*(char *)(param_1 + (uint)param_2[1] + 0x4c) == '\n') {
      pbVar9 = param_2 + 2;
    }
    *param_4 = pbVar9;
    return 7;
  case 10:
    param_2 = param_2 + 1;
    iVar8 = 7;
    goto LAB_0001b410;
  default:
    pbVar9 = param_2 + 1;
    goto LAB_0001b4ca;
  }
  if (iVar8 == 0) goto LAB_0001b4ca;
switchD_0001b3da_caseD_0:
  *param_4 = param_2;
  return 0;
LAB_0001b94e:
  pbVar5 = pbVar9 + 1;
  uVar4 = (uint)*(byte *)((uint)*pbVar9 + param_1 + 0x4c);
  if (uVar4 == 0xb) {
    *param_4 = pbVar9 + 1;
    return 5;
  }
  if (uVar4 < 0xc) {
    if (1 < uVar4 - 9) goto switchD_0001be36_caseD_c;
  }
  else if (uVar4 != 0x15) goto switchD_0001be36_caseD_c;
  pbVar9 = pbVar5;
  if (param_3 == pbVar5) {
    return -1;
  }
  goto LAB_0001b94e;
switchD_0001b8e2_caseD_7:
  if ((int)param_3 - (int)param_2 < 4) {
    return -2;
  }
  iVar8 = (**(code **)(param_1 + 0x154))(param_1,param_2);
  if (iVar8 == 0) goto code_r0x0001bad6;
  goto LAB_0001ba5e;
  do {
    switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001b626_caseD_5;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      iVar8 = 0;
      if (iVar3 == 0) goto LAB_0001b410;
      local_24[0] = pbVar9 + 4;
      goto LAB_0001b976;
    case 7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      iVar8 = 0;
      if (iVar3 == 0) goto LAB_0001b410;
      local_24[0] = pbVar9 + 5;
      goto LAB_0001b976;
    default:
      goto switchD_0001b3da_caseD_0;
    case 9:
    case 10:
    case 0x15:
switchD_0001b626_caseD_9:
      pbVar9 = param_2;
      param_2 = pbVar9 + 1;
      if (param_3 == param_2) {
        return -1;
      }
      break;
    case 0xb:
      goto switchD_0001b59a_caseD_b;
    case 0x11:
      goto switchD_0001b59a_caseD_11;
    case 0x16:
    case 0x18:
      local_24[0] = pbVar9 + 2;
      goto LAB_0001b976;
    }
  } while( true );
switchD_0001b626_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return -2;
  }
  iVar3 = (**(code **)(param_1 + 0x158))(param_1,param_2);
  iVar8 = 0;
  if (iVar3 == 0) goto LAB_0001b410;
  local_24[0] = pbVar9 + 3;
LAB_0001b976:
  if (param_3 == local_24[0]) {
    return -1;
  }
  bVar7 = false;
LAB_0001b986:
  param_2 = local_24[0];
  switch(*(undefined1 *)((uint)*local_24[0] + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)local_24[0] < 2) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x14c))(param_1,local_24[0]);
    if (iVar8 == 0) {
LAB_0001be6c:
      *param_4 = local_24[0];
      return 0;
    }
    local_24[0] = local_24[0] + 2;
    break;
  case 6:
    if ((int)param_3 - (int)local_24[0] < 3) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x150))(param_1,local_24[0]);
    if (iVar8 == 0) goto LAB_0001be6c;
    local_24[0] = local_24[0] + 3;
    break;
  case 7:
    if ((int)param_3 - (int)local_24[0] < 4) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x154))(param_1,local_24[0]);
    if (iVar8 == 0) goto LAB_0001be6c;
    local_24[0] = local_24[0] + 4;
    break;
  default:
    goto switchD_0001b3da_caseD_0;
  case 9:
  case 10:
  case 0x15:
    pbVar9 = local_24[0] + 1;
    while( true ) {
      local_24[0] = pbVar9;
      if (param_3 == local_24[0]) {
        return -1;
      }
      bVar2 = *(byte *)((uint)*local_24[0] + param_1 + 0x4c);
      if (bVar2 == 0xe) break;
      pbVar9 = local_24[0] + 1;
      if (bVar2 < 0xb) {
        if (bVar2 < 9) goto switchD_0001bd72_caseD_0;
      }
      else if (bVar2 != 0x15) goto switchD_0001bd72_caseD_0;
    }
  case 0xe:
    while( true ) {
      pbVar5 = local_24[0] + 1;
      if (param_3 == pbVar5) {
        return -1;
      }
      uVar4 = (uint)*(byte *)((uint)local_24[0][1] + param_1 + 0x4c);
      if (uVar4 - 0xc < 2) break;
      local_24[0] = pbVar5;
      if (uVar4 < 0xb) {
        if (uVar4 < 9) goto LAB_0001b7b4;
      }
      else if (uVar4 != 0x15) goto LAB_0001b7b4;
    }
    local_24[0] = local_24[0] + 2;
LAB_0001bd54:
    if (param_3 == local_24[0]) {
      return -1;
    }
    uVar6 = (uint)*(byte *)((uint)*local_24[0] + param_1 + 0x4c);
    if (uVar4 == uVar6) goto LAB_0001be14;
    switch(uVar6) {
    case 0:
    case 1:
    case 2:
    case 8:
      goto switchD_0001bd72_caseD_0;
    case 3:
      iVar8 = FUN_00018278(param_1,local_24[0] + 1,param_3,local_24);
      if (iVar8 < 1) {
        if (iVar8 != 0) {
          return iVar8;
        }
        goto LAB_0001be0a;
      }
      goto LAB_0001bd54;
    default:
      local_24[0] = local_24[0] + 1;
      goto LAB_0001bd54;
    case 5:
      if ((int)param_3 - (int)local_24[0] < 2) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x164))(param_1);
      if (iVar8 == 0) {
        local_24[0] = local_24[0] + 2;
        goto LAB_0001bd54;
      }
      break;
    case 6:
      if ((int)param_3 - (int)local_24[0] < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x168))(param_1);
      if (iVar8 == 0) {
        local_24[0] = local_24[0] + 3;
        goto LAB_0001bd54;
      }
      break;
    case 7:
      if ((int)param_3 - (int)local_24[0] < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x16c))(param_1);
      if (iVar8 != 0) break;
      local_24[0] = local_24[0] + 4;
      goto LAB_0001bd54;
    }
    *param_4 = local_24[0];
    return 0;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_24[0] = local_24[0] + 1;
    break;
  case 0x17:
    if (bVar7) goto switchD_0001b3da_caseD_0;
    pbVar9 = local_24[0] + 1;
    if (param_3 == pbVar9) {
      return -1;
    }
    iVar8 = 0;
    switch(*(undefined1 *)((uint)local_24[0][1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar9 < 2) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x158))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 2;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar9 < 3) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 3;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar9 < 4) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x160))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 4;
      break;
    default:
      goto switchD_0001bbe2_caseD_8;
    case 0x16:
    case 0x18:
      local_24[0] = local_24[0] + 2;
      bVar7 = true;
    }
  }
  goto LAB_0001ba00;
LAB_0001be14:
  pbVar9 = local_24[0] + 1;
  if (param_3 == pbVar9) {
    return -1;
  }
  switch(*(undefined1 *)((uint)local_24[0][1] + param_1 + 0x4c)) {
  case 9:
  case 10:
  case 0x15:
switchD_0001beac_caseD_9:
    pbVar5 = pbVar9;
    local_24[0] = pbVar5 + 1;
    if (param_3 == local_24[0]) {
      return -1;
    }
    pbVar9 = local_24[0];
    switch(*(undefined1 *)((uint)pbVar5[1] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001beac_caseD_5;
    case 6:
      if ((int)param_3 - (int)local_24[0] < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = false;
      local_24[0] = local_24[0] + 3;
      goto LAB_0001ba00;
    case 7:
      if ((int)param_3 - (int)local_24[0] < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x160))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = false;
      local_24[0] = local_24[0] + 4;
      goto LAB_0001ba00;
    default:
      goto switchD_0001bd72_caseD_0;
    case 9:
    case 10:
    case 0x15:
      goto switchD_0001beac_caseD_9;
    case 0xb:
      goto switchD_0001beac_caseD_b;
    case 0x11:
      goto switchD_0001beac_caseD_11;
    case 0x16:
    case 0x18:
      local_24[0] = pbVar5 + 2;
      bVar7 = false;
      goto LAB_0001ba00;
    }
  case 0xb:
switchD_0001beac_caseD_b:
    *param_4 = pbVar9 + 1;
    return 1;
  default:
    goto switchD_0001be36_caseD_c;
  case 0x11:
switchD_0001beac_caseD_11:
    pbVar5 = pbVar9 + 1;
    if (param_3 == pbVar5) {
      return -1;
    }
    if (pbVar9[1] == 0x3e) {
      pbVar9 = pbVar9 + 2;
      iVar8 = 3;
switchD_0001bbe2_caseD_8:
      *param_4 = pbVar9;
      return iVar8;
    }
  }
  goto LAB_0001b7b4;
switchD_0001beac_caseD_5:
  if ((int)param_3 - (int)local_24[0] < 2) {
    return -2;
  }
  iVar8 = (**(code **)(param_1 + 0x158))(param_1);
  if (iVar8 == 0) {
LAB_0001be0a:
    *param_4 = local_24[0];
    return 0;
  }
  bVar7 = false;
  local_24[0] = local_24[0] + 2;
LAB_0001ba00:
  if (param_3 == local_24[0]) {
    return -1;
  }
  goto LAB_0001b986;
switchD_0001b59a_caseD_b:
  *param_4 = param_2 + 1;
  return 2;
switchD_0001b59a_caseD_11:
  pbVar5 = param_2 + 1;
  if (param_3 == pbVar5) {
    return -1;
  }
  if (param_2[1] == 0x3e) {
    *param_4 = param_2 + 2;
    return 4;
  }
LAB_0001b7b4:
  *param_4 = pbVar5;
  return 0;
code_r0x0001bad6:
  iVar8 = 0;
LAB_0001b410:
  *param_4 = param_2;
  return iVar8;
}
