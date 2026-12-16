// 功能：实现 hex2byte：处理相关业务逻辑；调用 FUN_00019b04，根据条件分支处理，返回处理结果。
// 名称：hex2byte
// 地址：0x19b30
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint hex2byte(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = FUN_00019b04(*param_1);
  if ((iVar1 < 0) || (uVar3 = FUN_00019b04(param_1[1]), (int)(uint)uVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)uVar3 | (int)((ulonglong)uVar3 >> 0x20) << 4;
  }
  return uVar2;
}
