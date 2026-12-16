// 功能：实现 gzgetc：处理相关业务逻辑；调用 gzread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzgetc
// 地址：0x17c38
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint gzgetc(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_c;
  undefined4 uStack_8;

  if (((param_1 != (int *)0x0) && (param_1[4] == 0x1c4f)) &&
     ((param_1[0x17] == 0 || (param_1[0x17] == -5)))) {
    if (*param_1 != 0) {
      *param_1 = *param_1 + -1;
      uVar2 = param_1[2];
      param_1[2] = uVar2 + 1;
      param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
      pbVar3 = (byte *)param_1[1];
      param_1[1] = (int)(pbVar3 + 1);
      return (uint)*pbVar3;
    }
    local_c = param_2;
    uStack_8 = param_3;
    iVar1 = gzread(param_1,&local_c,1,0,param_1);
    if (0 < iVar1) {
      return local_c & 0xff;
    }
  }
  return 0xffffffff;
}
