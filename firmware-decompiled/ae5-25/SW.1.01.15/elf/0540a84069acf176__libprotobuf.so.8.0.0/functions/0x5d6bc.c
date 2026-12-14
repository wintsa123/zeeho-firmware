// 功能：实现 FastInt32ToBuffer：处理相关业务逻辑；调用 google::protobuf::FastInt32ToBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FastInt32ToBuffer
// 地址：0x5d6bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastInt32ToBuffer(int, char*) */

char * google::protobuf::FastInt32ToBuffer(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;

  param_2[0xb] = '\0';
  if (-1 < param_1) {
    pcVar2 = param_2 + 10;
    do {
      pcVar3 = pcVar2;
      *pcVar3 = (char)param_1 + (char)((uint)param_1 / 10) * -10 + '0';
      bVar1 = 9 < param_1;
      param_1 = (uint)param_1 / 10;
      pcVar2 = pcVar3 + -1;
    } while (bVar1);
    return pcVar3;
  }
  if (-10 < param_1) {
    param_2[10] = '0' - (char)param_1;
    param_2[9] = '-';
    return param_2 + 9;
  }
  uVar4 = (-param_1 - 10U) / 10;
  param_2[10] = (char)(-param_1 - 10U) + (char)uVar4 * -10 + '0';
  pcVar2 = param_2 + 9;
  uVar4 = uVar4 + 1;
  do {
    pcVar3 = pcVar2 + -1;
    *pcVar2 = (char)uVar4 + (char)(uVar4 / 10) * -10 + '0';
    bVar1 = 9 < uVar4;
    pcVar2 = pcVar3;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  *pcVar3 = '-';
  return pcVar3;
}
