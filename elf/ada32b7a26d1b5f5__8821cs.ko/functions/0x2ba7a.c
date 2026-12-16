// 功能：实现 OnAction_vht：处理相关业务逻辑；调用 _rtw_memcmp、rtw_get_stainfo、rtw_process_vht_op_mode_notify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OnAction_vht
// 地址：0x2ba7a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_vht(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xac);
  iVar1 = _rtw_memcmp(param_1 + 0x47c8,iVar2 + 4,6,param_4,param_4);
  if ((((iVar1 != 0) && (*(char *)(iVar2 + 0x18) == '\x15')) && (*(char *)(iVar2 + 0x19) == '\x02'))
     && (iVar1 = rtw_get_stainfo(param_1 + 0x13b8,iVar2 + 10), iVar1 != 0)) {
    rtw_process_vht_op_mode_notify(param_1,iVar2 + 0x1a,iVar1);
  }
  return 1;
}
