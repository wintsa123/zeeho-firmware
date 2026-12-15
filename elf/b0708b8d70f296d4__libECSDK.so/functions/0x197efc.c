// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9054、FUN_0019af08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00197efc
// 地址：0x197efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00197efc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_001a9054();
  if ((uVar1 == 0) &&
     (uVar2 = FUN_0019af08(*(undefined4 *)(param_1 + param_2 * 4 + 0x1a4),0xffffffff,0xffffffff,0),
     0 < (int)uVar2)) {
    uVar1 = uVar2 & 1;
  }
  return uVar1;
}
