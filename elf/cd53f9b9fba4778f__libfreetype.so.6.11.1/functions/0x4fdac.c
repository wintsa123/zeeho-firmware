// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0xffffffff，返回处理结果。
// 名称：FUN_0004fdac
// 地址：0x4fdac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fdac(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = *param_1;
  uVar3 = *param_2;
  if ((uVar2 & 0x7fffffff) == (uVar3 & 0x7fffffff)) {
    bVar4 = uVar3 <= uVar2;
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  else {
    bVar4 = false;
    if ((uVar3 & 0x7fffffff) <= (uVar2 & 0x7fffffff)) {
      return 1;
    }
  }
  if (bVar4) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
