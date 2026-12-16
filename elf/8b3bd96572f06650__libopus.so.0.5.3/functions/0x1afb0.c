// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001af2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001afb0
// 地址：0x1afb0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001afb0(int param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 2 - LZCOUNT(param_2);
  if ((int)uVar4 < 1) {
    uVar4 = 0x1d - (0x1f - LZCOUNT(param_2));
    param_2 = param_2 << (uVar4 & 0xff);
    param_1 = param_1 << (uVar4 & 0xff);
  }
  else {
    param_2 = param_2 >> (uVar4 & 0xff);
    param_1 = param_1 >> (uVar4 & 0xff);
  }
  iVar3 = FUN_0001af2c(param_2 + 0x8000 >> 0x10);
  sVar1 = (short)((uint)((iVar3 + 4) * 0x2000) >> 0x10);
  iVar3 = (int)((ulonglong)((longlong)param_1 * (longlong)sVar1) >> 0x10) * 2;
  lVar2 = (longlong)iVar3 * (longlong)param_2;
  iVar3 = iVar3 + (int)((ulonglong)
                        ((longlong)
                         (int)((param_1 + 2 >> 2) -
                              ((uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1)) *
                        (longlong)sVar1) >> 0x10) * 8;
  if (iVar3 < 0x20000000) {
    if (iVar3 < -0x1fffffff) {
      iVar3 = -0x7fffffff;
    }
    else {
      iVar3 = iVar3 * 4;
    }
  }
  else {
    iVar3 = 0x7fffffff;
  }
  return iVar3;
}
