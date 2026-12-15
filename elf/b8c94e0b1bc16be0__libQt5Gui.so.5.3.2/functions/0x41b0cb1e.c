// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0cb1e
// 地址：0x41b0cb1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b0cb1e(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  if (param_2 == 0) {
    *param_1 = 0x7fffffff;
  }
  else {
    uVar1 = *param_1;
    iVar2 = (int)param_2 >> 0x1f;
    bVar5 = (int)uVar1 < 0;
    iVar4 = (int)uVar1 >> 0x1f;
    if (bVar5) {
      bVar6 = uVar1 != 0;
      uVar1 = -uVar1;
      iVar4 = -iVar4 - (uint)bVar6;
    }
    if (iVar2 < 0) {
      bVar6 = param_2 != 0;
      param_2 = -param_2;
      bVar5 = !bVar5;
      iVar2 = -iVar2 - (uint)bVar6;
    }
    uVar3 = param_2 >> 1 | iVar2 << 0x1f;
    uVar1 = __aeabi_ldivmod(uVar1 * 0x40 + uVar3,
                            (iVar4 << 6 | uVar1 >> 0x1a) + (iVar2 >> 1) +
                            (uint)CARRY4(uVar1 * 0x40,uVar3),param_2,iVar2,param_4);
    if (bVar5) {
      uVar1 = -uVar1;
    }
    *param_1 = uVar1;
  }
  return param_1;
}
