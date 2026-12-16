// 功能：判断端点规则值/表达式类型：读取字段并返回类型枚举；入参 param_1，返回单字节标志/状态。
// 名称：FUN_0054cbec
// 地址：0x54cbec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0054cbec(undefined4 *param_1)

{
  undefined1 uVar1;

  switch(*param_1) {
  case 1:
    uVar1 = 0;
    break;
  case 2:
  case 4:
  case 6:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = *(undefined1 *)(param_1 + 2);
    break;
  case 5:
    uVar1 = *(double *)(param_1 + 2) != 0.0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063401c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x53);
  }
  return uVar1;
}
