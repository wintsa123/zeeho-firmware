// 功能：实现 uuid_time：处理相关业务逻辑；调用 FUN_00011c18、FUN_00013e18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uuid_time
// 地址：0x11cb8
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 uuid_time(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint local_28;
  ushort local_24;
  ushort local_22;

  FUN_00011c18(param_1,&local_28);
  iVar3 = ((local_22 & 0xfff) << 0x10 | (uint)local_24) + 0xfe4de22d + (uint)(0x13813fff < local_28)
  ;
  uVar1 = FUN_00013e18(local_28 + 0xec7ec000,iVar3,10000000,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
    FUN_00013e18(local_28 + 0xec7ec000,iVar3,10000000,0);
    uVar2 = FUN_00013e18(extraout_r2,extraout_r3,10,0);
    param_2[1] = uVar2;
  }
  return uVar1;
}
