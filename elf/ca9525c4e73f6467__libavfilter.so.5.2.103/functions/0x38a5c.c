// 功能：实现 avfilter_insert_filter：设置、写入或发送数据；调用 av_log、avfilter_link、FUN_0004015c、FUN_00040130，使用字符串 "auto-inserting filter \'%s\' between the filt…"，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_insert_filter
// 地址：0x38a5c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_insert_filter(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_1[2];
  iVar3 = param_1[3] - *(int *)(iVar1 + 0xc) >> 2;
  av_log(iVar1,0x28,"auto-inserting filter \'%s\' between the filter \'%s\' and the filter \'%s\'\n"
         ,*(undefined4 *)(param_2 + 8),*(undefined4 *)(*param_1 + 8),*(undefined4 *)(iVar1 + 8));
  iVar1 = param_1[2];
  *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar3 * -0x44444444) = 0;
  iVar1 = avfilter_link(param_2,param_4,iVar1,iVar3 * -0x11111111);
  if (iVar1 < 0) {
    *(int **)(*(int *)(param_1[2] + 0x10) + iVar3 * -0x44444444) = param_1;
    return iVar1;
  }
  iVar3 = *(int *)(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[2] = param_2;
  iVar2 = param_1[0x11];
  param_1[3] = param_3 * 0x3c + iVar3;
  *(int **)(iVar1 + param_3 * 4) = param_1;
  if (iVar2 != 0) {
    FUN_0004015c(param_1 + 0x11,*(int *)(*(int *)(param_2 + 0x20) + param_4 * 4) + 0x44);
  }
  if (param_1[0x13] != 0) {
    FUN_0004015c(param_1 + 0x13,*(int *)(*(int *)(param_2 + 0x20) + param_4 * 4) + 0x4c);
  }
  if (param_1[0x15] != 0) {
    FUN_00040130(param_1 + 0x15,*(int *)(*(int *)(param_2 + 0x20) + param_4 * 4) + 0x54);
  }
  return 0;
}
