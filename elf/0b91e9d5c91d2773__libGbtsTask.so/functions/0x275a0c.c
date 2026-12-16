// 功能：实现 L2CA_DataWriteCfm：设置、写入或发送数据；调用 CsrPmemAlloc、L2CA_BuildDataWriteCfm、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理。
// 名称：L2CA_DataWriteCfm
// 地址：0x275a0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_DataWriteCfm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  iVar2 = CsrPmemAlloc(0x14);
  L2CA_BuildDataWriteCfm(param_1,param_2,param_3,param_4,iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(*(undefined2 *)(iVar2 + 2),5,iVar2);
  return;
}
