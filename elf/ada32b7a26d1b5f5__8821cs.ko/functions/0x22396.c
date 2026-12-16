// 功能：实现 _rtw_write_port_and_wait：设置、写入或发送数据；调用 rtw_sctx_init、_rtw_write_port、rtw_sctx_wait，使用字符串 "_rtw_write_port_and_wait"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_write_port_and_wait
// 地址：0x22396
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write_port_and_wait
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_30 [28];

  rtw_sctx_init(auStack_30,param_5);
  *(undefined1 **)(param_4 + 0x24) = auStack_30;
  iVar1 = _rtw_write_port(param_1,param_2,param_3,param_4);
  if (iVar1 == 1) {
    iVar1 = rtw_sctx_wait(auStack_30,"_rtw_write_port_and_wait");
    if (iVar1 != 1) {
      *(undefined4 *)(param_4 + 0x24) = 0;
    }
  }
  return;
}
