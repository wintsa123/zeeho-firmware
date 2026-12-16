// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00270318
// 地址：0x270318
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00270318(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;

  if (param_4 != 0) {
    return 4;
  }
  iVar2 = FUN_003e7d00();
  if (iVar2 < 0x38 || param_3 != 48000) {
    if (iVar2 - 0x38U < 0x19) {
      iVar2 = 0;
    }
    else {
      bVar5 = SBORROW4(param_3,48000);
      iVar1 = param_3 + -48000;
      bVar3 = param_3 != 48000;
      if (bVar3) {
        bVar5 = SBORROW4(iVar2,0x5f);
        iVar1 = iVar2 + -0x5f;
      }
      bVar4 = iVar2 != 0x5f;
      if ((bVar3 && bVar4) && iVar1 < 0 == bVar5) {
        iVar2 = 1;
      }
      if ((!bVar3 || !bVar4) || iVar1 < 0 != bVar5) {
        if (iVar2 < 0x31 && param_3 != 32000) {
          iVar2 = 2;
        }
        else {
          iVar2 = 3;
        }
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
