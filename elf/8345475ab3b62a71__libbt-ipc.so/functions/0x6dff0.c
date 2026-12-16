// 功能：在串口实例上注册服务：分配槽位、创建 RFCOMM SDP 记录并按信用模式调用 rfcomm_register_service(_with_initial_credits)，记录服务句柄。
// 名称：lib_serial_port_register_service
// 地址：0x6dff0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_serial_port_register_service
          (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
          undefined2 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;

  puVar6 = &DAT_00162e64 + (short)param_1 * 0xd;
  if ((&DAT_00162e64)[(short)param_1 * 0xd] == 0) {
    iVar3 = param_1 * 0x34;
    bVar1 = (&DAT_000a0818)[param_1];
    (&DAT_00162e80)[iVar3] = (char)param_2;
    (&DAT_00162e81)[iVar3] = param_3;
    *(undefined4 *)(&DAT_00162e84 + iVar3) = param_4;
    *(undefined4 *)(&DAT_00162e8c + iVar3) = param_5;
    *(undefined2 *)(&DAT_00162e88 + iVar3) = param_6;
    if (bVar1 != 0) {
      puVar4 = puVar6;
      do {
        bVar7 = puVar6 + (short)(bVar1 - 1 & 0xff) * 7 != puVar4;
        *puVar4 = 1;
        puVar4 = puVar4 + 7;
      } while (bVar7);
    }
  }
  uVar5 = param_2 - (uint)(byte)(&DAT_00162e80)[param_1 * 0x34] & 0xff;
  uVar2 = sdp_create_rfcomm_service(param_2);
  puVar6[uVar5 * 7 + 6] = uVar2;
  bw_debug(0,"%s register:nr[%u],handle[%08x]",*(undefined4 *)(&DAT_000d57b0 + param_1 * 4),param_2,
           uVar2);
  if (puVar6[uVar5 * 7 + 6] != 0) {
    if (*(char *)((int)puVar6 + uVar5 * 0x1c + 0x13) == '\0') {
      iVar3 = rfcomm_register_service();
    }
    else {
      iVar3 = rfcomm_register_service_with_initial_credits
                        (*(undefined4 *)(&DAT_00162e94 + param_1 * 0x34),param_2,0x29a);
    }
    if (iVar3 == 0) {
      return puVar6[uVar5 * 7 + 6];
    }
  }
  return 0;
}
