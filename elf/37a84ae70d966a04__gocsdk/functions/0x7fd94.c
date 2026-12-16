// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0007fd94
// 地址：0x7fd94
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fd94(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 8000) {
    iVar2 = 8;
  }
  else if (param_1 == 16000) {
    iVar2 = 0x10;
  }
  else if (param_1 == 32000) {
    iVar2 = 0x20;
  }
  else {
    if (param_1 != 48000) {
      return 0xffffffff;
    }
    iVar2 = 0x30;
  }
  if ((param_2 == iVar2 * 10) || (param_2 == iVar2 * 0x14)) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 * 0x1e != param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
