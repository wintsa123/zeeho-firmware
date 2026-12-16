// 功能：实现 SDS_UnRegister_Request：清理、释放相关资源或注销对象；调用 Send_SDS_UnRegister_Cfm、fsm_16bit_run、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：SDS_UnRegister_Request
// 地址：0x258370
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_UnRegister_Request(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  Send_SDS_UnRegister_Cfm(*(undefined4 *)(param_1 + 4),0x2000,*(undefined2 *)(param_1 + 2));
  if (sdscon[0x12] == '\0') {
    sdscon._16_2_ = *(undefined2 *)(param_1 + 2);
    fsm_16bit_run(&sds_fsm,0x48bc5e,1,0,param_1);
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    Send_SDS_UnRegister_Cfm(*(undefined4 *)(param_1 + 4),0x2001,*(undefined2 *)(param_1 + 2));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
