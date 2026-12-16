// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_001b6adc、FUN_001b800c、FUN_001b6f48、FUN_001b6e22，操作全局量 LAB_001b6aaa、DAT_0024fe00，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001b6812
// 地址：0x1b6812
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b6844) */

undefined4 FUN_001b6812(int param_1,undefined4 *param_2)

{
  byte bVar1;
  char local_9;

  FUN_001b6adc(param_1);
  param_2[1] = *(undefined4 *)(param_1 + 0x70);
  bVar1 = FUN_001b800c(param_1);
  local_9 = '\x01';
  if (bVar1 < 0x3b) {
    switch(bVar1) {
    case 0:
      *param_2 = 0;
      break;
    default:
      goto switchD_001b68f2_caseD_1;
    case 0x22:
      *param_2 = 5;
      local_9 = FUN_001b6f48(param_1);
      break;
    case 0x2c:
      *param_2 = 10;
      break;
    case 0x2d:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      *param_2 = 6;
      FUN_001b6e22(param_1);
      break;
    case 0x2f:
      *param_2 = 0xc;
      local_9 = FUN_001b6b94(param_1);
      break;
    case 0x3a:
      *param_2 = 0xb;
    }
    goto LAB_001b6aaa;
  }
  if ((bVar1 < 0x7e) && (0x5a < bVar1)) {
    switch(bVar1) {
    case 0x5b:
      *param_2 = 3;
      break;
    default:
      goto switchD_001b68f2_caseD_1;
    case 0x5d:
      *param_2 = 4;
      break;
    case 0x66:
      *param_2 = 8;
      local_9 = FUN_001b6b28(param_1,&DAT_0024fe00,4);
      break;
    case 0x6e:
      *param_2 = 9;
      local_9 = FUN_001b6b28(param_1,&DAT_0024fe08,3);
      break;
    case 0x74:
      *param_2 = 7;
      local_9 = FUN_001b6b28(param_1,&DAT_0024fdfc,3);
      break;
    case 0x7b:
      *param_2 = 1;
      break;
    case 0x7d:
      *param_2 = 2;
    }
  }
  else {
switchD_001b68f2_caseD_1:
    local_9 = '\0';
  }
LAB_001b6aaa:
  if (local_9 != '\x01') {
    *param_2 = 0xd;
  }
  param_2[2] = *(undefined4 *)(param_1 + 0x70);
  return 1;
}
