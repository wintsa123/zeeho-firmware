// 功能：实现 __do_niscall3：处理相关业务逻辑；调用 FUN_00015eb0，根据条件分支处理，返回处理结果。
// 名称：__do_niscall3
// 地址：0x15fec
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __do_niscall3(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 5;
  }
  uVar1 = FUN_00015eb0();
  return uVar1;
}
