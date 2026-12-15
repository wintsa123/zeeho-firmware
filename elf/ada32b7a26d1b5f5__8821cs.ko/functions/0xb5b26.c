// 功能：实现 rtl8821cs_hal_xmit：处理相关业务逻辑；调用 rtw_issue_addbareq_cmd、rtw_xmitframe_enqueue、__local_bh_enable_ip、_rtw_up_sema、rtw_free_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8821cs_hal_xmit
// 地址：0xb5b26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtl8821cs_hal_xmit(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [128];

  *(undefined1 *)(param_2 + 0x71) = *(undefined1 *)(param_2 + 0x47);
  if (((*(int *)(param_2 + 0xd0) == 1) &&
      (*(short *)(param_2 + 0xc) != -0x7772 && *(short *)(param_2 + 0xc) != 0x806)) &&
     (*(char *)(param_2 + 0xb) != '\x01')) {
    rtw_issue_addbareq_cmd(param_1,param_2,1);
  }
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = rtw_xmitframe_enqueue(param_1,param_2);
  __local_bh_enable_ip(0xb5b58,0x200);
  if (iVar1 == 1) {
    _rtw_up_sema(param_1 + 0x1130);
  }
  else {
    rtw_free_xmitframe(param_1 + 0x1098,param_2);
    uVar2 = *(uint *)(param_1 + 0x1110);
    *(uint *)(param_1 + 0x1110) = uVar2 + 1;
    *(uint *)(param_1 + 0x1114) = *(int *)(param_1 + 0x1114) + (uint)(0xfffffffe < uVar2);
  }
  return iVar1 != 1;
}
