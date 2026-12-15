// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b90d0、FUN_001ba7c0、FUN_001b956a、FUN_001b95b8、FUN_001b9188，使用字符串 "nfinity"，并访问全局量 DAT_002501a8，按多分支选择处理路径。
// 名称：FUN_001b8cee
// 地址：0x1b8cee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b8cee(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  char local_9;

  FUN_001b90d0(param_1);
  param_2[1] = *(undefined4 *)(param_1 + 0x70);
  uVar1 = FUN_001ba7c0(param_1);
  local_9 = '\x01';
  switch(uVar1) {
  case 0:
    *param_2 = 0;
    break;
  default:
    local_9 = '\0';
    break;
  case 0x22:
    *param_2 = 5;
    local_9 = FUN_001b956a(param_1);
    break;
  case 0x27:
    if (*(char *)(param_1 + 0x98) != '\0') {
      *param_2 = 5;
      local_9 = FUN_001b95b8(param_1);
      break;
    }
  case 0x2f:
    *param_2 = 0xf;
    local_9 = FUN_001b9188(param_1);
    break;
  case 0x2c:
    *param_2 = 0xd;
    break;
  case 0x2d:
    iVar2 = FUN_001b9416(param_1,1);
    if (iVar2 == 0) {
      *param_2 = 0xc;
      if ((*(char *)(param_1 + 0x9b) == '\0') ||
         (iVar2 = FUN_001b911c(param_1,"nfinity",7), iVar2 == 0)) {
        local_9 = '\0';
      }
      else {
        local_9 = '\x01';
      }
    }
    else {
      *param_2 = 6;
    }
    break;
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
    FUN_001b9416(param_1,0);
    break;
  case 0x3a:
    *param_2 = 0xe;
    break;
  case 0x49:
    if (*(char *)(param_1 + 0x9b) == '\0') {
      local_9 = '\0';
    }
    else {
      *param_2 = 0xb;
      local_9 = FUN_001b911c(param_1,"nfinity",7);
    }
    break;
  case 0x4e:
    if (*(char *)(param_1 + 0x9b) == '\0') {
      local_9 = '\0';
    }
    else {
      *param_2 = 10;
      local_9 = FUN_001b911c(param_1,&DAT_002501a8,2);
    }
    break;
  case 0x5b:
    *param_2 = 3;
    break;
  case 0x5d:
    *param_2 = 4;
    break;
  case 0x66:
    *param_2 = 8;
    local_9 = FUN_001b911c(param_1,&DAT_0024fe00,4);
    break;
  case 0x6e:
    *param_2 = 9;
    local_9 = FUN_001b911c(param_1,&DAT_0024fe08,3);
    break;
  case 0x74:
    *param_2 = 7;
    local_9 = FUN_001b911c(param_1,&DAT_0024fdfc,3);
    break;
  case 0x7b:
    *param_2 = 1;
    break;
  case 0x7d:
    *param_2 = 2;
  }
  if (local_9 != '\x01') {
    *param_2 = 0x10;
  }
  param_2[2] = *(undefined4 *)(param_1 + 0x70);
  return 1;
}
