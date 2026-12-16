// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、VectorSignedToFloat、av_expr_parse_and_eval、av_parse_ratio、av_log，使用字符串 "Error when evaluating the expression \'%s\' "，并访问全局量 DAT_000a7e30，根据条件分支处理。
// 名称：FUN_000444d4
// 地址：0x444d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000444d4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  undefined4 local_58 [2];
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  undefined8 local_28;
  undefined8 local_20;

  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar2 + 0x2c);
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  local_50 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                         (byte)(in_fpscr >> 0x16) & 3);
  local_48 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x18),
                                         (byte)(in_fpscr >> 0x16) & 3);
  local_40 = local_50 / local_48;
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_30 = 1.0;
    local_38 = local_40;
  }
  else {
    local_30 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),(byte)(in_fpscr >> 0x16) & 3
                                       );
    local_30 = local_30 / dVar4;
    local_38 = local_40 * local_30;
  }
  local_28 = VectorSignedToFloat(1 << *(sbyte *)(iVar1 + 5),(byte)(in_fpscr >> 0x16) & 3);
  local_20 = VectorSignedToFloat(1 << *(sbyte *)(iVar1 + 6),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = av_expr_parse_and_eval
                    (local_58,*(undefined4 *)(iVar3 + 0x1c),&DAT_000a7e30,&local_50,0,0,0,0,0,0,
                     iVar2);
  if (iVar1 < 0) {
    iVar1 = av_parse_ratio(param_2,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x14),0,
                           iVar2);
    if (iVar1 < 0) {
      av_log(iVar2,0x10,"Error when evaluating the expression \'%s\'\n",
             *(undefined4 *)(iVar3 + 0x1c));
      return iVar1;
    }
  }
  else {
    av_d2q(local_58[0],param_2,*(undefined4 *)(iVar3 + 0x14));
  }
  if ((*param_2 < 0) || (param_2[1] < 1)) {
    iVar1 = -0x16;
    av_log(iVar2,0x10,"Invalid string \'%s\' for aspect ratio\n",*(undefined4 *)(iVar3 + 0x1c));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
