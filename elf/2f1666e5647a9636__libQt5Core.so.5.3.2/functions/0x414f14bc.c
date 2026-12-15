// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：FUN_414f14bc
// 地址：0x414f14bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_414f14bc(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;

  lVar1 = (ulonglong)(*param_1 - 0x253d8c) * 86400000;
  uVar2 = (uint)lVar1;
  uVar3 = *param_2;
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
  }
  return CONCAT44(((param_1[1] - 1) + (uint)(0x253d8b < *param_1)) * 86400000 +
                  (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3)
                  ,uVar2 + uVar3);
}
