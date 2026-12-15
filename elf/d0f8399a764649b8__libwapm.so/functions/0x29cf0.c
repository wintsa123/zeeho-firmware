// 功能：实现 WebRtcSpl_SqrtLocal：处理相关业务逻辑；使用常量 0x40000000、0xe000、0xa000，返回处理结果。
// 名称：WebRtcSpl_SqrtLocal
// 地址：0x29cf0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_SqrtLocal(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = (param_1 >> 1) + -0x40000000;
  iVar2 = iVar3 >> 0x10;
  sVar1 = (short)((uint)iVar3 >> 0x10);
  iVar4 = (int)sVar1 * (int)sVar1;
  iVar3 = iVar4 * -2;
  sVar1 = (short)((uint)iVar3 >> 0x10);
  iVar5 = (int)sVar1 * (int)sVar1 * 2 >> 0x10;
  return (iVar5 * iVar2 * 2 >> 0x10) * 0xe000 + iVar5 * -0xa000 + (param_1 >> 1) + (iVar3 >> 1) +
         (iVar2 * (iVar4 * 2 >> 0x10) * 2 >> 1) + 0x40008000;
}
