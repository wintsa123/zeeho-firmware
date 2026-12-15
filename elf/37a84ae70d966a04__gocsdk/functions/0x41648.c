// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_00073d40、__stack_chk_fail，操作全局量 LAB_000417e8、LAB_00041720，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00041648
// 地址：0x41648
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00041648(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;

  local_4c = 0;
  local_48 = 0;
  local_2c = __stack_chk_guard;
  local_44 = local_44 & 0xffffff00;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = local_34 & 0xffffff00;
  local_30 = 0;
  FUN_00073d24(auStack_50,param_1 + 7);
  local_4c = param_1[0xf];
  local_48 = param_1[0x10];
  local_44 = param_1[0x11];
  local_40 = param_1[0x12];
  local_3c = param_1[0x13];
  local_38 = param_1[0x14];
  local_34 = param_1[0x15];
  local_30 = param_1[0x16];
  FUN_00073d40(auStack_50);
  local_40 = param_4 / 100;
  switch(param_5) {
  case 0:
    break;
  case 1:
    goto LAB_000417e8;
  case 2:
    break;
  case 3:
LAB_000417e8:
    local_48 = 2;
    goto LAB_00041720;
  default:
    local_48 = 0xffffffff;
    goto LAB_00041720;
  }
  local_48 = 1;
LAB_00041720:
  local_3c = param_6;
  local_44 = CONCAT31(local_44._1_3_,param_5 - 2U < 2);
  local_30 = param_6 / 100;
  switch(param_7) {
  case 0:
    break;
  case 1:
    goto LAB_000417e0;
  case 2:
    break;
  case 3:
LAB_000417e0:
    local_38 = 2;
    goto LAB_0004177c;
  default:
    local_38 = 0xffffffff;
    goto LAB_0004177c;
  }
  local_38 = 1;
LAB_0004177c:
  local_34 = CONCAT31(local_34._1_3_,param_7 - 2U < 2);
  local_4c = param_4;
  if (param_3 == local_40) {
    uVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2,&local_4c,&local_3c,param_8);
  }
  else {
    uVar1 = 0xfffffff8;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
