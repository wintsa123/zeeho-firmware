// 功能：实现 CsrBtWriteBnepAddr：设置、写入或发送数据；调用 CsrBtWriteUint16Val、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtWriteBnepAddr
// 地址：0x28b8c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtWriteBnepAddr(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtWriteUint16Val(param_1,*param_2);
  CsrBtWriteUint16Val(param_1,param_2[1]);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtWriteUint16Val(param_1,param_2[2]);
  return;
}
