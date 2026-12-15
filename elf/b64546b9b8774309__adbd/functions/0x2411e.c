// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000248f6、FUN_0002447a、FUN_00026428、FUN_000266a6、FUN_0002663e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002411e
// 地址：0x2411e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002411e(int *param_1,undefined4 *param_2,char *param_3,int param_4,uint param_5)

{
  int iVar1;
  int local_60;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  code *local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int local_14;

  local_14 = 0;
  local_18 = (byte *)0x0;
  local_20 = 1;
  local_28 = *(int *)(param_3 + 0x10);
  local_24 = (code *)0x0;
  if ((*param_3 == '\0') || (*param_1 != 0)) {
    if ((local_28 != 0) && (*(int *)(local_28 + 0x10) != 0)) {
      local_24 = *(code **)(local_28 + 0x10);
    }
    switch(*param_3) {
    case '\0':
      if (*(int *)(param_3 + 8) == 0) {
        local_3c = FUN_000248f6(param_1,param_2,param_3,param_4,param_5);
      }
      else {
        local_3c = FUN_0002447a(param_1,param_2,*(undefined4 *)(param_3 + 8),param_4,param_5);
      }
      break;
    case '\x02':
      if ((local_24 == (code *)0x0) || (iVar1 = (*local_24)(6,param_1,param_3,0), iVar1 != 0)) {
        local_1c = FUN_00026428(param_1,param_3);
        if ((local_1c < 0) || (*(int *)(param_3 + 0xc) <= local_1c)) {
          if ((local_24 == (code *)0x0) || (iVar1 = (*local_24)(7,param_1,param_3,0), iVar1 != 0)) {
            local_3c = 0;
          }
          else {
            local_3c = 0;
          }
        }
        else {
          local_34 = local_1c * 0x14 + *(int *)(param_3 + 8);
          local_38 = FUN_000266a6(param_1,local_34);
          local_3c = FUN_0002447a(local_38,param_2,local_34,0xffffffff,param_5);
        }
      }
      else {
        local_3c = 0;
      }
      break;
    case '\x03':
      local_30 = *(int *)(param_3 + 0x10);
      if (param_2 != (undefined4 *)0x0) {
        local_18 = (byte *)*param_2;
      }
      local_3c = (**(code **)(local_30 + 0xc))(*param_1,param_2);
      if ((param_2 != (undefined4 *)0x0) && (param_4 != -1)) {
        *local_18 = *local_18 & 0x20 | (byte)param_4 | (byte)param_5;
      }
      break;
    case '\x04':
      local_2c = *(int *)(param_3 + 0x10);
      local_3c = (**(code **)(local_2c + 0x14))(param_1,param_2,param_3,param_4,param_5);
      break;
    case '\x05':
      local_3c = FUN_000248f6(param_1,param_2,param_3,0xffffffff,param_5);
      break;
    case '\x06':
      if ((param_5 & 0x800) != 0) {
        local_20 = 2;
      }
    case '\x01':
      local_1c = FUN_0002663e(&local_50,param_2,param_1,param_3);
      if (local_1c < 0) {
        local_3c = 0;
      }
      else if (local_1c < 1) {
        local_50 = 0;
        local_60 = param_4;
        if (param_4 == -1) {
          local_60 = 0x10;
          param_5 = param_5 & 0xffffff3f;
        }
        if ((local_24 == (code *)0x0) || (iVar1 = (*local_24)(6,param_1,param_3,0), iVar1 != 0)) {
          local_1c = 0;
          local_14 = *(int *)(param_3 + 8);
          for (; local_1c < *(int *)(param_3 + 0xc); local_1c = local_1c + 1) {
            local_48 = FUN_000266da(param_1,local_14,1);
            if (local_48 == 0) {
              return 0;
            }
            local_4c = FUN_000266a6(param_1,local_48);
            iVar1 = FUN_0002447a(local_4c,0,local_48,0xffffffff,param_5);
            local_50 = local_50 + iVar1;
            local_14 = local_14 + 0x14;
          }
          local_3c = FUN_00027648(local_20,local_50,local_60);
          if (param_2 != (undefined4 *)0x0) {
            FUN_00027484(param_2,local_20,local_50,local_60,param_5);
            local_1c = 0;
            local_14 = *(int *)(param_3 + 8);
            for (; local_1c < *(int *)(param_3 + 0xc); local_1c = local_1c + 1) {
              local_40 = FUN_000266da(param_1,local_14,1);
              if (local_40 == 0) {
                return 0;
              }
              local_44 = FUN_000266a6(param_1,local_40);
              FUN_0002447a(local_44,param_2,local_40,0xffffffff,param_5);
              local_14 = local_14 + 0x14;
            }
            if (local_20 == 2) {
              FUN_00027582(param_2);
            }
            if ((local_24 == (code *)0x0) || (iVar1 = (*local_24)(7,param_1,param_3,0), iVar1 != 0))
            {
            }
            else {
              local_3c = 0;
            }
          }
        }
        else {
          local_3c = 0;
        }
      }
      else {
        local_3c = local_50;
      }
      break;
    default:
      local_3c = 0;
    }
  }
  else {
    local_3c = 0;
  }
  return local_3c;
}
