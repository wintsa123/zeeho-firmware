// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_00041150、LAB_00041008，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00040fbc
// 地址：0x40fbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040fbc(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int local_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined1 local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(param_5) {
  case 0:
    break;
  case 1:
    goto LAB_00041150;
  case 2:
    break;
  case 3:
LAB_00041150:
    local_60 = 2;
    goto LAB_00041008;
  default:
    local_60 = 0xffffffff;
    goto LAB_00041008;
  }
  local_60 = 1;
LAB_00041008:
  local_5c = param_5 - 2U < 2;
  local_58 = param_2 / 100;
  switch(param_6) {
  case 0:
    break;
  case 1:
    goto LAB_00041148;
  case 2:
    break;
  case 3:
LAB_00041148:
    local_50 = 2;
    goto LAB_0004105c;
  default:
    local_50 = 0xffffffff;
    goto LAB_0004105c;
  }
  local_50 = 1;
LAB_0004105c:
  local_4c = param_6 - 2U < 2;
  local_48 = param_3 / 100;
  switch(param_7) {
  case 0:
    break;
  case 1:
    goto LAB_00041160;
  case 2:
    break;
  case 3:
LAB_00041160:
    local_40 = 2;
    goto LAB_000410b0;
  default:
    local_40 = 0xffffffff;
    goto LAB_000410b0;
  }
  local_40 = 1;
LAB_000410b0:
  local_3c = param_7 - 2U < 2;
  local_38 = param_4 / 100;
  switch(param_7) {
  case 0:
    break;
  case 1:
    goto LAB_00041158;
  case 2:
    break;
  case 3:
LAB_00041158:
    local_30 = 2;
    goto LAB_00041104;
  default:
    local_30 = 0xffffffff;
    goto LAB_00041104;
  }
  local_30 = 1;
LAB_00041104:
  local_2c = param_7 - 2U < 2;
  local_64 = param_2;
  local_54 = param_3;
  local_44 = param_4;
  local_34 = param_4;
  local_28 = local_38;
  (**(code **)(*param_1 + 0xc))(param_1,&local_64);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
