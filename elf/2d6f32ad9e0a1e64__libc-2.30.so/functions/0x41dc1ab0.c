// 功能：实现 _IO_sgetn：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，返回处理结果，反编译提示：通过 iVar2 + 0x20 处的函数指针间接调用。
// 名称：_IO_sgetn
// 地址：0x41dc1ab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t _IO_sgetn(_IO_FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;

  iVar2 = param_1[1]._flags;
  if (iVar2 + 0xbe1a03f8U < 0x5e8) {
                    /* WARNING: Could not recover jumptable at 0x41dc1ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar1 = (**(code **)(iVar2 + 0x20))();
    return sVar1;
  }
  FUN_41dbf290();
                    /* WARNING: Could not recover jumptable at 0x41dc1aea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (**(code **)(iVar2 + 0x20))(param_1,param_2,param_3);
  return sVar1;
}
