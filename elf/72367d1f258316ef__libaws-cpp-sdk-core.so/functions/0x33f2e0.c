// 功能：按 RFC1123 风格（星期, 日 月 年 时:分:秒 时区）逐字符状态机解析日期：从字符串中提取星期/月缩写、数字字段与时区，长度超过 100 或字符非法时置错误标志并写日志。
// 名称：FUN_0033f2e0
// 地址：0x33f2e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0033f2e0(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  ostream *this;
  ostringstream aoStack_f8 [200];
  int *local_30;
  int local_2c;
  int local_28;
  byte local_21;
  int local_20;
  size_t local_1c;
  int local_18;
  uint local_14;

  local_1c = strlen(*(char **)(param_1 + 8));
  if (local_1c < 0x65) {
    local_18 = 0;
    local_20 = 8;
    for (local_14 = 0;
        ((*(int *)(param_1 + 0x40) <= local_20 && (*(char *)(param_1 + 4) == '\0')) &&
        (local_14 < local_1c)); local_14 = local_14 + 1) {
      local_21 = *(byte *)(local_14 + *(int *)(param_1 + 8));
      switch(*(undefined4 *)(param_1 + 0x40)) {
      case 0:
        if (local_21 == 0x2c) {
          local_2c = FUN_0033eb22(*(undefined4 *)(param_1 + 8),local_18,local_14 + 1);
          if (local_2c < 0) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
            local_18 = local_14 + 1;
            *(int *)(param_1 + 0x24) = local_2c;
          }
        }
        else {
          iVar3 = isalpha((uint)local_21);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
        }
        break;
      case 1:
        iVar3 = isspace((uint)local_21);
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 2;
          local_18 = local_14 + 1;
        }
        break;
      case 2:
        if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) * 10 + (local_21 - 0x30);
        }
        else {
          iVar3 = isspace((uint)local_21);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 3;
            local_18 = local_14 + 1;
          }
        }
        break;
      case 3:
        iVar3 = isspace((uint)local_21);
        if (iVar3 == 0) {
          iVar3 = isalpha((uint)local_21);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
        }
        else {
          local_28 = FUN_0033edfc(*(undefined4 *)(param_1 + 8),local_18,local_14 + 1);
          if (local_28 < 0) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 4;
            local_18 = local_14 + 1;
            *(int *)(param_1 + 0x1c) = local_28;
          }
        }
        break;
      case 4:
        iVar3 = isspace((uint)local_21);
        if ((iVar3 == 0) || (local_14 - local_18 != 4)) {
          iVar3 = isspace((uint)local_21);
          if ((iVar3 == 0) || (local_14 - local_18 != 2)) {
            if (local_21 - 0x30 < 10) {
              *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) * 10 + (local_21 - 0x30);
            }
            else {
              *(undefined1 *)(param_1 + 4) = 1;
            }
            break;
          }
          *(undefined4 *)(param_1 + 0x40) = 5;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 100;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 5;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -0x76c;
        }
        local_18 = local_14 + 1;
        break;
      case 5:
        if ((local_21 == 0x3a) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 6;
          local_18 = local_14 + 1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 6:
        if ((local_21 == 0x3a) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 7;
          local_18 = local_14 + 1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 7:
        iVar3 = isspace((uint)local_21);
        if ((iVar3 == 0) || (local_14 - local_18 != 2)) {
          if (local_21 - 0x30 < 10) {
            *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) * 10 + (local_21 - 0x30);
          }
          else {
            *(undefined1 *)(param_1 + 4) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 8;
          local_18 = local_14 + 1;
        }
        break;
      case 8:
        iVar3 = isalnum((uint)local_21);
        if ((((iVar3 == 0) && (local_21 != 0x2b)) && (local_21 != 0x2d)) ||
           (4 < local_14 - local_18)) {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        else {
          *(byte *)((local_14 - local_18) + param_1 + 0x39) = local_21;
        }
        break;
      default:
        *(undefined1 *)(param_1 + 4) = 1;
      }
    }
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar2 = FUN_0033f7d4(param_1 + 0x39);
      *(undefined1 *)(param_1 + 0x38) = uVar2;
    }
    if ((*(char *)(param_1 + 4) == '\0') && (local_20 == *(int *)(param_1 + 0x40))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 4) = uVar2;
  }
  else {
    local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      this = std::operator<<((ostream *)aoStack_f8,"Incoming String to parse too long with length: "
                            );
      std::ostream::operator<<(this,local_1c);
      (**(code **)(*local_30 + 0x14))(local_30,3,DAT_006715a8,aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}
