// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019700，操作全局量 DAT_00028324、DAT_00028124，根据条件分支处理，返回处理结果。
// 名称：FUN_00019760
// 地址：0x19760
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_00019760(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_00019700();
  iVar2 = FUN_00019700(param_1,param_5,param_6);
  uVar3 = param_4 * iVar1 + iVar2 * (0xff - param_4);
  if (param_6 == 2) {
    uVar3 = uVar3 * 0x101 + 0x8000 + (uVar3 * 0x101 >> 0x10) >> 0x10;
  }
  else {
    uVar3 = ((uint)*(ushort *)(&DAT_00028324 + (uVar3 >> 0xf) * 2) +
             ((uVar3 & 0x7fff) * (uint)(byte)(&DAT_00028124)[uVar3 >> 0xf] >> 0xc) & 0xffff) >> 8;
  }
  return uVar3;
}
