// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b0bf0
// 地址：0xb0bf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000b0bf0(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *__src;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float local_1a8 [100];

  if (param_3 < 1) {
    return;
  }
  __src = local_1a8;
  iVar5 = 1;
  local_1a8[0] = *param_2;
  pfVar2 = local_1a8;
  pfVar1 = param_1;
  if (param_3 != 1) {
    do {
      __src = pfVar1;
      pfVar1 = pfVar2;
      param_2 = param_2 + 1;
      pfVar2 = pfVar1 + iVar5;
      __src[iVar5] = *param_2;
      pfVar3 = pfVar1;
      pfVar4 = __src;
      do {
        pfVar2 = pfVar2 + -1;
        fVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        *pfVar4 = fVar6 + *param_2 * *pfVar2;
        pfVar4 = pfVar4 + 1;
      } while (pfVar2 != pfVar1);
      iVar5 = iVar5 + 1;
      pfVar2 = __src;
    } while (param_3 != iVar5);
  }
  if (param_1 != __src) {
    memcpy(param_1,__src,param_3 << 2);
  }
  return;
}
