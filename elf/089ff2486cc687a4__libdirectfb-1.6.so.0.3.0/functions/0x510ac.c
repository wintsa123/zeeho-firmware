// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layer_at、dfb_screen_get_layer_dimension、VectorSignedToFloat、direct_messages_warn，使用字符串 "screen_rectangle"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000510ac
// 地址：0x510ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000510ac(undefined4 *param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = dfb_layer_at(*param_1);
  iVar1 = dfb_screen_get_layer_dimension(*(undefined4 *)(iVar1 + 0xc),iVar1,&local_18,&local_14);
  if (iVar1 == 0) {
    fVar4 = (float)VectorSignedToFloat(local_18,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = param_2[2];
    fVar6 = (float)VectorSignedToFloat(local_14,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = param_2[1];
    fVar3 = param_2[3];
    *param_3 = (int)(fVar4 * *param_2);
    param_3[2] = (int)(fVar4 * fVar2);
    param_3[1] = (int)(fVar6 * fVar5);
    param_3[3] = (int)(fVar6 * fVar3);
    return;
  }
  if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("screen_rectangle","layer_context.c",0x813,
               "could not determine mixer/screen dimension of layer %d",*param_1);
  }
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar5 = param_2[3];
  *param_3 = (int)(*param_2 * 720.0);
  param_3[2] = (int)(fVar2 * 720.0);
  param_3[1] = (int)(fVar3 * 576.0);
  param_3[3] = (int)(fVar5 * 576.0);
  return;
}
