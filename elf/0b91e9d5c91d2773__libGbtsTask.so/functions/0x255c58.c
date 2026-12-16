// 功能：实现 SDC_Search_Request：查询、读取或获取所需数据；调用 fsm_16bit_run、CsrPmemFree、Send_SDC_Search_Cfm、__stack_chk_fail，操作全局量 DAT_0047f2ec、DAT_0047f333，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Search_Request
// 地址：0x255c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Search_Request(int param_1)

{
  byte *pbVar1;
  int iVar2;
  short local_1e;
  int local_1c;

  local_1e = 0;
  local_1c = __stack_chk_guard;
  if (DAT_0047f2ec == '\0') {
    pbVar1 = *(byte **)(param_1 + 0x14);
    if (((ushort)(*(short *)(param_1 + 0x10) - 5U) < 0xcd && pbVar1 != (byte *)0x0) &&
       ((*pbVar1 & 0xf8) == 0x30 && *(short *)(param_1 + 0x18) != 0)) {
      iVar2 = fsm_16bit_run(&sdc_fsm,&DAT_0047f333,0,param_1,&local_1e);
      if (iVar2 == 0) goto LAB_00255cc0;
      if (local_1e == 0) goto LAB_00255cea;
      pbVar1 = *(byte **)(param_1 + 0x14);
    }
    else {
      local_1e = 0x1808;
    }
  }
  else {
LAB_00255cc0:
    pbVar1 = *(byte **)(param_1 + 0x14);
    local_1e = 0x180a;
  }
  CsrPmemFree(pbVar1);
  Send_SDC_Search_Cfm(*(undefined2 *)(param_1 + 2),0,0,0,local_1e,0,&DAT_0047f320);
LAB_00255cea:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
