// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d788、FUN_0007026c、av_gettime_relative、SBORROW4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000702bc
// 地址：0x702bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000702bc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;

  lVar3 = 0;
  while( true ) {
    if (param_4 < (int)(uint)(param_3 == 0)) {
      do {
        iVar1 = FUN_0002d788(param_5);
        if (iVar1 != 0) {
          return -0x54495845;
        }
        iVar1 = FUN_0007026c(param_1,param_2);
      } while (iVar1 == -0xb);
      return iVar1;
    }
    iVar1 = FUN_0002d788(param_5);
    if (iVar1 != 0) {
      return -0x54495845;
    }
    iVar1 = FUN_0007026c(param_1,param_2);
    if (iVar1 != -0xb) break;
    if (lVar3 == 0) {
      lVar3 = av_gettime_relative();
    }
    else {
      lVar4 = av_gettime_relative();
      iVar1 = (int)((ulonglong)(lVar4 - lVar3) >> 0x20);
      bVar2 = param_3 < (uint)(lVar4 - lVar3);
      if ((int)((param_4 - iVar1) - (uint)bVar2) < 0 !=
          (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)bVar2))) {
        return -0x6e;
      }
    }
  }
  return iVar1;
}
