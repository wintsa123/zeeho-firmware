// 功能：实现 avpriv_bprint_to_extradata：处理相关业务逻辑；调用 av_bprint_finalize、av_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avpriv_bprint_to_extradata
// 地址：0x344344
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_bprint_to_extradata(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14 [2];

  iVar1 = av_bprint_finalize(param_2,local_14);
  if (-1 < iVar1) {
    uVar2 = *(uint *)(param_2 + 4);
    if (uVar2 < *(uint *)(param_2 + 8)) {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x60) = local_14[0];
      *(uint *)(param_1 + 100) = uVar2;
    }
    else {
      av_free(local_14[0]);
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
