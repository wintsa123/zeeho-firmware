// 功能：实现 SDC_Attribute_Request：处理相关业务逻辑；调用 fsm_16bit_run、CsrPmemFree、Send_SDC_Attribute_Cfm、__stack_chk_fail，操作全局量 DAT_0047f2ec、DAT_0047f333，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Attribute_Request
// 地址：0x255d24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Attribute_Request(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  short local_1e;
  int local_1c;

  local_1e = 0;
  local_1c = __stack_chk_guard;
  if (DAT_0047f2ec == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x1c);
    pbVar2 = *(byte **)(param_1 + 0x18);
    bVar5 = 5 < uVar1;
    bVar4 = uVar1 == 6;
    if (6 < uVar1) {
      bVar5 = 3 < *(ushort *)(param_1 + 0x14);
      bVar4 = *(ushort *)(param_1 + 0x14) == 4;
    }
    if ((pbVar2 == (byte *)0x0 || (!bVar5 || bVar4)) || ((*pbVar2 & 0xf8) != 0x30)) {
      local_1e = 0x1808;
    }
    else {
      iVar3 = fsm_16bit_run(&sdc_fsm,&DAT_0047f333,1,param_1,&local_1e);
      if (iVar3 == 0) goto LAB_00255d74;
      if (local_1e == 0) goto LAB_00255d9e;
      pbVar2 = *(byte **)(param_1 + 0x18);
    }
  }
  else {
LAB_00255d74:
    pbVar2 = *(byte **)(param_1 + 0x18);
    local_1e = 0x180a;
  }
  CsrPmemFree(pbVar2);
  Send_SDC_Attribute_Cfm(*(undefined2 *)(param_1 + 2),0,0,local_1e,0,&DAT_0047f320);
LAB_00255d9e:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
