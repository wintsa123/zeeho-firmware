// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00082d58
// 地址：0x82d58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00082d58(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)param_2[param_1];
  if ((uVar1 != 0 && uVar1 == *param_2) || (uVar1 != 1 && uVar1 == param_2[1])) {
    uVar2 = 1 << (uint)*param_2 | 1 << (uint)param_2[1];
    if ((uVar2 & 1) != 0) {
      if ((uVar2 & 2) == 0) {
        uVar1 = 1;
      }
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
