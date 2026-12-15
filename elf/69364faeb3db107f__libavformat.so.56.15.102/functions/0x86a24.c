// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、strcmp、strtol，使用字符串 "AMR fmtp attribute %s had nonstandard empty v…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086a24
// 地址：0x86a24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00086a24(undefined4 param_1,undefined4 param_2,long *param_3,char *param_4,char *param_5)

{
  int iVar1;
  long lVar2;

  if (*param_5 == '\0') {
    av_log(param_1,0x18,"AMR fmtp attribute %s had nonstandard empty value\n");
    param_5[0] = '1';
    param_5[1] = '\0';
  }
  iVar1 = strcmp(param_4,"octet-align");
  if (iVar1 == 0) {
    lVar2 = strtol(param_5,(char **)0x0,10);
    *param_3 = lVar2;
    return 0;
  }
  iVar1 = strcmp(param_4,"crc");
  if (iVar1 == 0) {
    lVar2 = strtol(param_5,(char **)0x0,10);
    param_3[1] = lVar2;
    return 0;
  }
  iVar1 = strcmp(param_4,"interleaving");
  if (iVar1 == 0) {
    lVar2 = strtol(param_5,(char **)0x0,10);
    param_3[2] = lVar2;
    return 0;
  }
  iVar1 = strcmp(param_4,"channels");
  if (iVar1 == 0) {
    lVar2 = strtol(param_5,(char **)0x0,10);
    param_3[3] = lVar2;
  }
  return 0;
}
