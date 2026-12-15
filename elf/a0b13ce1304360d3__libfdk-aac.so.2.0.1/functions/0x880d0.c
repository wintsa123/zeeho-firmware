// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_000880d0
// 地址：0x880d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000880d0(uint param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0;
    iVar2 = 0;
  }
  else {
    if ((int)param_1 < 0) {
      uVar1 = ~param_1;
    }
    else {
      uVar1 = param_1;
    }
    uVar1 = LZCOUNT(uVar1) - 1;
    iVar2 = param_1 << (uVar1 & 0xff);
  }
  return ((int)((ulonglong)((longlong)iVar2 * 0x32f52dc0) >> 0x20) << 1) >> (uVar1 & 0xff);
}
