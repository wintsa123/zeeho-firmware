// 功能：设备名称指示：HFP sink 处于连接状态时，按连接设备地址向控制台输出 +FPFDEV=<地址>\x00<名称> 格式文本或单独输出设备地址。
// 名称：AT_INDICATE_DEVICE_NAME
// 地址：0x3eee0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_DEVICE_NAME(undefined4 param_1,void *param_2,size_t param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_81c [2];
  undefined2 uStack_814;
  char local_812 [2042];

  uVar2 = hfp_sink_get_state();
  if (2 < uVar2) {
    if (param_3 == 0) {
      iVar4 = hfp_sink_get_connected_device(local_81c);
      if (iVar4 != 0) {
        uVar3 = bd_addr_to_str(local_81c);
        UPRINT("%s%s\r\n",&DAT_000968f8,uVar3);
      }
    }
    else {
      local_81c[0] = 0x482b0a0d;
      local_81c[1] = 0x45445046;
      uStack_814 = 0x3d56;
      local_812[0] = '\0';
      uVar3 = bd_addr_to_str(param_1);
      iVar4 = snprintf(local_812,0x7f7,"%s%c",uVar3,0xff);
      uVar1 = (short)iVar4 + 10;
      memcpy((void *)((int)local_81c + (uint)uVar1),param_2,param_3);
      uVar2 = param_3 + uVar1 & 0xffff;
      uVar5 = uVar2 + 2 & 0xffff;
      *(undefined2 *)((int)local_81c + uVar2) = 0xa0d;
      HAL_Console_SendBytes(local_81c,uVar5);
      *(undefined1 *)((int)local_81c + uVar5) = 0;
      bw_debug("[AT]\t","%s",local_81c);
    }
  }
  return;
}
