// 功能：URI 路径字符编码：保留字母数字及 -./_~ 原样，其余字节写成 %XX 三字符并推进缓冲长度
// 名称：FUN_00571854
// 地址：0x571854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00571854(int *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;

  if ((uint)param_1[2] < *param_1 + 3U) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("buffer->len + 3 <= buffer->capacity",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/uri.c"
                     ,0x1d4);
  }
  pbVar3 = (byte *)(*param_1 + param_1[1]);
  iVar2 = aws_isalnum(param_2);
  if (iVar2 != 0) {
    *param_1 = *param_1 + 1;
    *pbVar3 = param_2;
    return;
  }
  if (param_2 == 0x7e) goto LAB_005718c6;
  if (param_2 < 0x7f) {
    if (param_2 < 0x30) {
      if (0x2c < param_2) {
LAB_005718c6:
        *param_1 = *param_1 + 1;
        *pbVar3 = param_2;
        return;
      }
    }
    else if (param_2 == 0x5f) goto LAB_005718c6;
  }
  *param_1 = *param_1 + 3;
  *pbVar3 = 0x25;
  bVar1 = FUN_0057180c(param_2 >> 4);
  pbVar3[1] = bVar1;
  bVar1 = FUN_0057180c(param_2 & 0xf);
  pbVar3[2] = bVar1;
  return;
}
