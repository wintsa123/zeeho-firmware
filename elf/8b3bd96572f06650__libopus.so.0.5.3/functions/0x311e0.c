// 功能：实现 opus_decoder_init：初始化、分配或创建对象并建立所需关联；调用 opus_decoder_get_size、memset、FUN_0002016c、FUN_00020178、FUN_0001983c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：opus_decoder_init
// 地址：0x311e0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 opus_decoder_init(int *param_1,int param_2,int param_3)

{
  size_t __n;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_1c [2];

  if (((param_2 == 48000 || param_2 == 24000) ||
      (param_2 == 8000 || (param_2 == 16000 || param_2 == 12000))) && (param_3 - 1U < 2)) {
    __n = opus_decoder_get_size(param_3);
    memset(param_1,0,__n);
    iVar1 = FUN_0002016c(local_1c);
    if (iVar1 == 0) {
      param_1[2] = param_3;
      param_1[0xc] = param_3;
      local_1c[0] = local_1c[0] + 3 & 0xfffffffc;
      param_1[3] = param_2;
      param_1[6] = param_2;
      *param_1 = local_1c[0] + 0x50;
      iVar3 = local_1c[0] + 0x50 + (int)param_1;
      param_1[4] = param_3;
      param_1[1] = 0x50;
      iVar1 = FUN_00020178(param_1 + 0x14);
      if ((iVar1 == 0) && (iVar1 = FUN_0001983c(iVar3,param_2,param_3), iVar1 == 0)) {
        FUN_00019698(iVar3,0x2720,0);
        param_1[0xf] = 0;
        param_1[0xb] = 0;
        param_1[0x10] = param_2 / 400;
        return 0;
      }
    }
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
