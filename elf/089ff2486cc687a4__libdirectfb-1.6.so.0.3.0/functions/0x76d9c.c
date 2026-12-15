// 功能：实现 dfb_clip_stretchblit：处理相关业务逻辑；调用 dfb_clip_rectangle、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：dfb_clip_stretchblit
// 地址：0x76d9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_clip_stretchblit(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;

  iVar4 = *param_3;
  iVar3 = param_3[1];
  iVar2 = param_3[2];
  iVar1 = param_3[3];
  dfb_clip_rectangle(param_1,param_3,param_3,param_4,param_4);
  if (*param_3 != iVar4) {
    fVar5 = (float)VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*param_3 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = *param_2 + (int)((fVar5 / fVar6) * fVar7);
  }
  if (param_3[1] != iVar3) {
    fVar5 = (float)VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(param_3[1] - iVar3,(byte)(in_fpscr >> 0x16) & 3);
    param_2[1] = param_2[1] + (int)((fVar5 / fVar6) * fVar7);
  }
  if (param_3[2] != iVar2) {
    fVar5 = (float)VectorSignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
    param_2[2] = (int)((fVar5 / fVar6) * fVar7);
  }
  if (param_3[3] != iVar1) {
    fVar5 = (float)VectorSignedToFloat(param_3[3],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
    param_2[3] = (int)((fVar5 / fVar6) * fVar7);
  }
  return;
}
