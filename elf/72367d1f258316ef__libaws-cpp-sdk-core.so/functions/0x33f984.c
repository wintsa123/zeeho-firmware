// 功能：解析 ISO8601 扩展格式日期时间（YYYY-MM-DDTHH:MM:SS，可带小数秒与 Z/±hh:mm 时区）：逐位累加年月日时分秒并校验 '-'、'T'、':' 分隔符，失败时置错误标志。
// 名称：FUN_0033f984
// 地址：0x33f984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0033f984(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  ostream *this;
  ostringstream aoStack_f0 [200];
  int *local_28;
  byte local_21;
  undefined4 local_20;
  size_t local_1c;
  int local_18;
  uint local_14;

  local_1c = strlen(*(char **)(param_1 + 8));
  if (local_1c < 0x65) {
    local_18 = 0;
    local_20 = 7;
    for (local_14 = 0;
        ((*(int *)(param_1 + 0x40) < 8 && (*(char *)(param_1 + 4) == '\0')) && (local_14 < local_1c)
        ); local_14 = local_14 + 1) {
      local_21 = *(byte *)(local_14 + *(int *)(param_1 + 8));
      switch(*(undefined4 *)(param_1 + 0x40)) {
      case 0:
        if ((local_21 == 0x2d) && (local_14 - local_18 == 4)) {
          *(undefined4 *)(param_1 + 0x40) = 1;
          local_18 = local_14 + 1;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -0x76c;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 1:
        if ((local_21 == 0x2d) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
          local_18 = local_14 + 1;
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 2:
        if ((local_21 == 0x54) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 3;
          local_18 = local_14 + 1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 3:
        if ((local_21 == 0x3a) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 4;
          local_18 = local_14 + 1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 4:
        if ((local_21 == 0x3a) && (local_14 - local_18 == 2)) {
          *(undefined4 *)(param_1 + 0x40) = 5;
          local_18 = local_14 + 1;
        }
        else if (local_21 - 0x30 < 10) {
          *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 10 + (local_21 - 0x30);
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 5:
        if ((((local_21 == 0x5a) || (local_21 == 0x2b)) || (local_21 == 0x2d)) &&
           (local_14 - local_18 == 2)) {
          *(byte *)(param_1 + 0x39) = local_21;
          *(undefined4 *)(param_1 + 0x40) = 7;
        }
        else {
          if ((local_21 != 0x2e) || (local_14 - local_18 != 2)) {
            if (local_21 - 0x30 < 10) {
              *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) * 10 + (local_21 - 0x30);
            }
            else {
              *(undefined1 *)(param_1 + 4) = 1;
            }
            break;
          }
          *(undefined4 *)(param_1 + 0x40) = 6;
        }
        local_18 = local_14 + 1;
        break;
      case 6:
        if ((((local_21 == 0x5a) || (local_21 == 0x2b)) || (local_21 == 0x2d)) &&
           ((2 < local_14 - local_18 && (local_14 - local_18 < 10)))) {
          *(byte *)(param_1 + 0x39) = local_21;
          *(undefined4 *)(param_1 + 0x40) = 7;
          local_18 = local_14 + 1;
        }
        else if (9 < local_21 - 0x30) {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      case 7:
        if (((local_21 - 0x30 < 10) || (local_21 == 0x3a)) && (local_14 - local_18 < 5)) {
          *(byte *)((local_14 - local_18) + param_1 + 0x3a) = local_21;
        }
        else {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        break;
      default:
        *(undefined1 *)(param_1 + 4) = 1;
      }
    }
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar2 = FUN_0033fe30(param_1 + 0x39);
      *(undefined1 *)(param_1 + 0x38) = uVar2;
    }
    if ((*(char *)(param_1 + 4) == '\0') && (*(int *)(param_1 + 0x40) == 7)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 4) = uVar2;
  }
  else {
    local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f0);
      this = std::operator<<((ostream *)aoStack_f0,"Incoming String to parse too long with length: "
                            );
      std::ostream::operator<<(this,local_1c);
      (**(code **)(*local_28 + 0x14))(local_28,3,DAT_006715a8,aoStack_f0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
    }
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}
