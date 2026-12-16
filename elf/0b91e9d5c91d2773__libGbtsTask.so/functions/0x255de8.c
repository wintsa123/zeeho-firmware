// 功能：实现 SDC_Search_Attribute_Request：查询、读取或获取所需数据；调用 fsm_16bit_run、CsrPmemFree、Send_SDC_SearchAttribute_Cfm、__stack_chk_fail，操作全局量 DAT_0047f2ec、DAT_0047f333，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Search_Attribute_Request
// 地址：0x255de8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Search_Attribute_Request(int param_1)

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
    pbVar2 = *(byte **)(param_1 + 0x14);
    uVar1 = *(ushort *)(param_1 + 0x18);
    if (((ushort)(*(short *)(param_1 + 0x10) - 5U) < 0xcd && pbVar2 != (byte *)0x0) &&
       ((*pbVar2 & 0xf8) == 0x30)) {
      bVar5 = 3 < uVar1;
      bVar4 = uVar1 == 4;
      if (4 < uVar1) {
        bVar5 = 5 < *(ushort *)(param_1 + 0x20);
        bVar4 = *(ushort *)(param_1 + 0x20) == 6;
      }
      if ((*(byte **)(param_1 + 0x1c) != (byte *)0x0 && (bVar5 && !bVar4)) &&
         ((**(byte **)(param_1 + 0x1c) & 0xf8) == 0x30)) {
        iVar3 = fsm_16bit_run(&sdc_fsm,&DAT_0047f333,2,param_1,&local_1e);
        if (iVar3 == 0) goto LAB_00255e3e;
        if (local_1e == 0) goto LAB_00255e72;
        pbVar2 = *(byte **)(param_1 + 0x14);
        goto LAB_00255e48;
      }
    }
    local_1e = 0x1808;
  }
  else {
LAB_00255e3e:
    pbVar2 = *(byte **)(param_1 + 0x14);
    local_1e = 0x180a;
  }
LAB_00255e48:
  CsrPmemFree(pbVar2);
  CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
  Send_SDC_SearchAttribute_Cfm(*(undefined2 *)(param_1 + 2),0,0,0,0,local_1e,0,&DAT_0047f320);
LAB_00255e72:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
