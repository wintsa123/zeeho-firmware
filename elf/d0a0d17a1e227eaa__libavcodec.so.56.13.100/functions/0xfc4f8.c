// 功能：实现 avpriv_flac_is_extradata_valid：检查条件或比较数据并返回判断结果；调用 av_log，使用字符串 "extradata NULL or too small. "，根据条件分支处理，读写参数对象字段。
// 名称：avpriv_flac_is_extradata_valid
// 地址：0xfc4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
avpriv_flac_is_extradata_valid(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x60);
  iVar1 = param_4;
  if ((piVar2 == (int *)0x0) || (iVar1 = *(int *)(param_1 + 100), iVar1 < 0x22)) {
    av_log(param_1,0x10,"extradata NULL or too small.\n",iVar1,param_4);
    return 0;
  }
  if (*piVar2 != 0x43614c66) {
    if (iVar1 != 0x22) {
      av_log(param_1,0x18,"extradata contains %d bytes too many.\n",0x22 - iVar1,param_4);
      piVar2 = *(int **)(param_1 + 0x60);
    }
    *param_2 = 0;
    *param_3 = piVar2;
    return 1;
  }
  if (iVar1 < 0x2a) {
    av_log(param_1,0x10,"extradata too small.\n",iVar1,param_4);
    return 0;
  }
  *param_2 = 1;
  *param_3 = piVar2 + 2;
  return 1;
}
