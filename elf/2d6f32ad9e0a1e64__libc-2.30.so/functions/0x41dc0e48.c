// 功能：实现 _IO_do_write：设置、写入或发送数据；调用 FUN_41dbf988，根据条件分支处理，返回处理结果。
// 名称：_IO_do_write
// 地址：0x41dc0e48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_do_write(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_41dbf988();
  uVar2 = 0;
  if (param_3 != iVar1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
