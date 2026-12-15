// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 sdp_uint16_r、__stack_chk_fail，按多分支选择处理路径。
// 名称：FUN_00257a64
// 地址：0x257a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257a64(byte *param_1)

{
  int iVar1;
  short sVar2;

  iVar1 = __stack_chk_guard;
  switch(*param_1 & 7) {
  case 1:
    sVar2 = 2;
    break;
  case 2:
    sVar2 = 4;
    break;
  case 3:
    sVar2 = 8;
    break;
  case 4:
    sVar2 = 0x10;
    break;
  case 5:
    sVar2 = param_1[1] + 1;
    break;
  case 6:
    sVar2 = sdp_uint16_r(param_1,1);
    sVar2 = sVar2 + 2;
    break;
  case 7:
    sVar2 = sdp_uint16_r(param_1,3);
    sVar2 = sVar2 + 4;
    break;
  default:
    sVar2 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
