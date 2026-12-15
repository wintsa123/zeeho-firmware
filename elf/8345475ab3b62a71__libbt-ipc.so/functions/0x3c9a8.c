// 功能：HFP 状态查询命令：profile 未启用时输出 +HFPSTAT=0，否则查询 HFP sink 状态并输出，通话中通过 CLCC 号码生成 AT 指示。
// 名称：cmdHFPQueryStatus
// 地址：0x3c9a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdHFPQueryStatus(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined8 uVar4;

  if ((*(ushort *)(theAPP._0_4_ + 0xb8) & 8) == 0) {
    UPRINT("\r\n%s=%u\r\n","+HFPSTAT",*(ushort *)(theAPP._0_4_ + 0xb8) & 8,theAPP._0_4_,in_r3);
    return 0x50;
  }
  uVar4 = hfp_sink_get_state();
  uVar1 = (uint)uVar4;
  if (uVar1 < 4) {
    UPRINT("\r\n%s=%u\r\n","+HFPSTAT");
    uVar2 = 0x50;
  }
  else {
    iVar3 = hfp_sink_get_clcc_str(uVar1,(int)((ulonglong)uVar4 >> 0x20),uVar1);
    uVar2 = 0x52;
    if (iVar3 != 0) {
      AT_INDICATE(0xd,&DAT_00096154);
      return 0x50;
    }
  }
  return uVar2;
}
