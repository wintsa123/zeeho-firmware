// 功能：实现 _gfortran_unpack0_char4：处理相关业务逻辑；调用 FUN_000a23d8、FUN_000a2130，操作全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_unpack0_char4
// 地址：0xa27e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_unpack0_char4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (DAT_000c49cc != 0) {
    FUN_000a23d8();
  }
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = 0;
  local_28 = param_5;
  uStack_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_000a2130(param_1,param_3,param_4,&local_28,param_6 << 2);
  return;
}
