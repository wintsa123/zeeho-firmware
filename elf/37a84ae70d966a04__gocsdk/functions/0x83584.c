// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083584
// 地址：0x83584
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00083584(short param_1,short param_2,int param_3,short *param_4)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  uVar3 = FUN_0007c724((param_3 >> 1) + 0x20000,param_3);
  param_2 = param_1 * 8 - param_2;
  iVar4 = (int)((uint)uVar3 << 0x10) >> 0x12;
  sVar1 = (short)(((int)(short)((iVar4 * iVar4 & 0x3ffffU) >> 2) * (int)param_2 & 0x3ffffffU) >> 10)
  ;
  *param_4 = sVar1;
  iVar4 = (int)param_2 * (int)sVar1 >> 9;
  if (iVar4 < 0x55f5) {
    uVar2 = -(iVar4 * 0x1715 >> 0xc);
    return (int)(short)((int)(uVar2 & 0x3ff | 0x400) >>
                       (((int)(~(uVar2 & 0xffff) << 0x10) >> 0x1a) + 1U & 0xff)) * (int)(short)uVar3
    ;
  }
  return 0;
}
