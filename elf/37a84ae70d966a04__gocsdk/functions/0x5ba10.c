// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0005ba10
// 地址：0x5ba10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ba10(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 8000) {
      uVar1 = 0;
      if (param_2 != 0x50) {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
    if (iVar2 == 48000 || (iVar2 == 16000 || iVar2 == 32000)) {
      uVar1 = 0;
      if (param_2 != 0xa0) {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffff;
}
