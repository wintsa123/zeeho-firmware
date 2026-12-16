// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、CARRY4，读写参数对象字段，返回处理结果。
// 名称：FUN_00097810
// 地址：0x97810
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00097810(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar4 = avio_seek(*(undefined4 *)(param_1 + 4),param_2,0,0,1);
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = (uint)uVar4 - uVar2;
  return CONCAT44((((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar2 >> 0x1f)) -
                  (uint)((uint)uVar4 < uVar2)) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar1,uVar3),
                  uVar1 + uVar3);
}
