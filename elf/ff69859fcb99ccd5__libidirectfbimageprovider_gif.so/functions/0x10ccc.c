// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectFBError，使用字符串 "(DirectFB/ImageProvider_GIF) WaitForData fail…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010ccc
// 地址：0x10ccc
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_3,param_3,*(code **)(param_1 + 0x28),param_4);
  if (iVar1 != 0) {
    DirectFBError("(DirectFB/ImageProvider_GIF) WaitForData failed",iVar1);
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,param_2,0);
  if (iVar1 == 0) {
    return 1;
  }
  DirectFBError("(DirectFB/ImageProvider_GIF) GetData failed",iVar1);
  return 0;
}
