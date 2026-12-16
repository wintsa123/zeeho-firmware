// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f934、__ctype_b_loc、FUN_0003f29c、FUN_0003f5cc、FUN_0003f1b2，操作全局量 LAB_0003ef08、LAB_0003ee88，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003e9f8
// 地址：0x3e9f8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003e9f8(undefined4 param_1,int param_2,uint *param_3,int *param_4,uint *param_5,
                 byte *param_6,uint *param_7)

{
  ushort **ppuVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_44;
  undefined2 *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  byte local_9;

  local_24 = 0;
  local_1c = 0;
  local_2c = 0;
  local_44 = 0;
  local_28 = 0;
  local_20 = 0xffffffff;
  local_9 = *param_6;
  param_6 = param_6 + 1;
  do {
    if (local_24 == 7) {
      *param_5 = (uint)(*param_3 - 1 < local_44);
      if (*param_5 != 0) {
        local_44 = *param_3 - 1;
      }
      FUN_0003f934(param_1,param_2,&local_44,param_3,0);
      *param_4 = local_44 - 1;
      return;
    }
    if ((local_9 == 0) || ((param_2 == 0 && (*param_3 <= local_44)))) {
      local_24 = 7;
    }
    switch(local_24) {
    case 0:
      if (local_9 == 0x25) {
        local_24 = 1;
      }
      else {
        FUN_0003f934(param_1,param_2,&local_44,param_3,local_9);
      }
      local_9 = *param_6;
      param_6 = param_6 + 1;
      break;
    case 1:
      switch(local_9) {
      case 0x20:
        local_28 = local_28 | 4;
        local_9 = *param_6;
        param_6 = param_6 + 1;
        break;
      default:
        local_24 = 2;
        break;
      case 0x23:
        local_28 = local_28 | 8;
        local_9 = *param_6;
        param_6 = param_6 + 1;
        break;
      case 0x2b:
        local_28 = local_28 | 2;
        local_9 = *param_6;
        param_6 = param_6 + 1;
        break;
      case 0x2d:
        local_28 = local_28 | 1;
        local_9 = *param_6;
        param_6 = param_6 + 1;
        break;
      case 0x30:
        local_28 = local_28 | 0x10;
        local_9 = *param_6;
        param_6 = param_6 + 1;
      }
      break;
    case 2:
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[local_9] & 0x800) == 0) {
        if (local_9 == 0x2a) {
          local_1c = *param_7;
          local_9 = *param_6;
          local_24 = 3;
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        }
        else {
          local_24 = 3;
        }
      }
      else {
        local_1c = (local_9 - 0x30) + local_1c * 10;
        local_9 = *param_6;
        param_6 = param_6 + 1;
      }
      break;
    case 3:
      if (local_9 == 0x2e) {
        local_24 = 4;
        local_9 = *param_6;
        param_6 = param_6 + 1;
      }
      else {
        local_24 = 5;
      }
      break;
    case 4:
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[local_9] & 0x800) == 0) {
        if (local_9 == 0x2a) {
          local_20 = *param_7;
          local_9 = *param_6;
          local_24 = 5;
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        }
        else {
          local_24 = 5;
        }
      }
      else {
        if ((int)local_20 < 0) {
          local_20 = 0;
        }
        local_20 = (local_9 - 0x30) + local_20 * 10;
        local_9 = *param_6;
        param_6 = param_6 + 1;
      }
      break;
    case 5:
      if (local_9 == 0x71) {
        local_2c = 4;
        local_9 = *param_6;
        param_6 = param_6 + 1;
      }
      else if (local_9 < 0x72) {
        if (local_9 == 0x6c) {
          if (*param_6 == 0x6c) {
            local_2c = 4;
            param_6 = param_6 + 1;
          }
          else {
            local_2c = 2;
          }
          local_9 = *param_6;
          param_6 = param_6 + 1;
        }
        else if (local_9 < 0x6d) {
          if (local_9 == 0x4c) {
            local_2c = 3;
            local_9 = *param_6;
            param_6 = param_6 + 1;
          }
          else if (local_9 == 0x68) {
            local_2c = 1;
            local_9 = *param_6;
            param_6 = param_6 + 1;
          }
        }
      }
      local_24 = 6;
      break;
    case 6:
      switch(local_9) {
      case 0x25:
        FUN_0003f934(param_1,param_2,&local_44,param_3,local_9);
        break;
      case 0x45:
      case 0x65:
        if (local_2c == 3) {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
          param_7 = puVar3 + 2;
        }
        else {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
          param_7 = puVar3 + 2;
        }
        break;
      case 0x47:
      case 0x67:
        if (local_2c == 3) {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
          param_7 = puVar3 + 2;
        }
        else {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
          param_7 = puVar3 + 2;
        }
        break;
      case 0x58:
        local_28 = local_28 | 0x20;
      case 0x6f:
      case 0x75:
      case 0x78:
        local_28 = local_28 | 0x40;
        if (local_2c == 4) {
          local_10 = *param_7;
        }
        else if (local_2c < 5) {
          if (local_2c == 1) {
            local_10 = *param_7 & 0xffff;
          }
          else {
            if (local_2c != 2) goto LAB_0003ef08;
            local_10 = *param_7;
          }
        }
        else {
LAB_0003ef08:
          local_10 = *param_7;
        }
        param_7 = param_7 + 1;
        if (local_9 == 0x6f) {
          uVar2 = 8;
        }
        else if (local_9 == 0x75) {
          uVar2 = 10;
        }
        else {
          uVar2 = 0x10;
        }
        FUN_0003f29c(param_1,param_2,&local_44,param_3,local_10,uVar2,local_1c,local_20,local_28);
        break;
      case 99:
        FUN_0003f934(param_1,param_2,&local_44,param_3,*param_7);
        param_7 = param_7 + 1;
        break;
      case 100:
      case 0x69:
        if (local_2c == 4) {
          local_10 = *param_7;
        }
        else if (local_2c < 5) {
          if (local_2c == 1) {
            local_10 = (uint)(short)*param_7;
          }
          else {
            if (local_2c != 2) goto LAB_0003ee88;
            local_10 = *param_7;
          }
        }
        else {
LAB_0003ee88:
          local_10 = *param_7;
        }
        param_7 = param_7 + 1;
        FUN_0003f29c(param_1,param_2,&local_44,param_3,local_10,10,local_1c,local_20,local_28);
        break;
      case 0x66:
        if (local_2c == 3) {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
        }
        else {
          puVar3 = (undefined4 *)((int)param_7 + 7U & 0xfffffff8);
          local_18 = *puVar3;
          uStack_14 = puVar3[1];
        }
        param_7 = puVar3 + 2;
        FUN_0003f5cc(local_18,param_1,param_2,&local_44,param_3,local_1c,local_20,local_28);
        break;
      case 0x6e:
        if (local_2c == 1) {
          local_40 = (undefined2 *)*param_7;
          *local_40 = (short)local_44;
          param_7 = param_7 + 1;
        }
        else if (local_2c == 2) {
          local_3c = (uint *)*param_7;
          *local_3c = local_44;
          param_7 = param_7 + 1;
        }
        else if (local_2c == 4) {
          local_38 = (uint *)*param_7;
          *local_38 = local_44;
          param_7 = param_7 + 1;
        }
        else {
          local_34 = (uint *)*param_7;
          *local_34 = local_44;
          param_7 = param_7 + 1;
        }
        break;
      case 0x70:
        local_10 = *param_7;
        FUN_0003f29c(param_1,param_2,&local_44,param_3,local_10,0x10,local_1c,local_20,local_28 | 8)
        ;
        param_7 = param_7 + 1;
        break;
      case 0x73:
        local_30 = *param_7;
        if ((int)local_20 < 0) {
          if (param_2 == 0) {
            local_20 = *param_3;
          }
          else {
            local_20 = 0x7fffffff;
          }
        }
        FUN_0003f1b2(param_1,param_2,&local_44,param_3,local_30,local_28,local_1c,local_20);
        param_7 = param_7 + 1;
        break;
      case 0x77:
        param_6 = param_6 + 1;
      }
      local_9 = *param_6;
      local_24 = 0;
      local_1c = 0;
      local_2c = 0;
      local_28 = 0;
      local_20 = 0xffffffff;
      param_6 = param_6 + 1;
    }
  } while( true );
}
