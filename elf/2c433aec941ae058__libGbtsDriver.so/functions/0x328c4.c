// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspTxMsgBufGet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000328c4
// 地址：0x328c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000328c4(short *param_1)

{
  int iVar1;
  short local_c [2];

  if (CsrAbcspInstanceData[7] == '\x01') {
    if ((ushort)CsrAbcspInstanceData[0x10] < (ushort)CsrAbcspInstanceData._4_2_) {
      *param_1 = CsrAbcspInstanceData._4_2_ - (ushort)CsrAbcspInstanceData[0x10];
      iVar1 = CsrAbcspInstanceData._12_4_ + (uint)CsrAbcspInstanceData[0x10];
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = CsrAbcspTxMsgBufGet(CsrAbcspInstanceData._12_4_ + 4,local_c);
    *param_1 = local_c[0];
  }
  return iVar1;
}
