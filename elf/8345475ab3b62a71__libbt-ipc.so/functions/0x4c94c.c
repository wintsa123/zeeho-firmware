// 功能：BLE Central 发送数据包：检查 GATT 客户端就绪与可发送状态，按 MTU 分片并从 FIFO 写入远端句柄。
// 名称：le_central_send_packet
// 地址：0x4c94c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_send_packet(uint param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined1 auStack_818 [2048];

  if (DAT_001281bc != 3) {
    return;
  }
  iVar3 = lib_gatt_client_is_ready((undefined2)DAT_001281c8);
  if (iVar3 == 0) {
    return;
  }
  if (param_2 != 0 && param_3 != 0) {
    iVar3 = get_fifo_instance();
    iVar3 = (**(code **)(iVar3 + 4))(0x19);
    if (iVar3 != 0) {
      iVar3 = get_fifo_instance();
      (**(code **)(iVar3 + 0x18))(0x19,param_2,param_3);
    }
  }
  iVar3 = get_fifo_instance();
  uVar1 = (**(code **)(iVar3 + 0x10))(0x19);
  if ((uVar1 == 0) || (iVar3 = lib_gatt_client_can_send_now((undefined2)DAT_001281c8), iVar3 == 0))
  goto LAB_0004c98c;
  iVar3 = get_fifo_instance();
  uVar5 = DAT_001281cc;
  if (0x1ff < DAT_001281cc) {
    uVar5 = 0x200;
  }
  if (uVar1 <= uVar5) {
    uVar5 = uVar1;
  }
  uVar2 = (**(code **)(iVar3 + 0x20))(0x19,auStack_818,uVar5);
  bw_debug(0,"theCentral.write_handle 0x%02x,handle 0x%02x,len %d",DAT_001281d4,param_1,param_3);
  if ((DAT_001281d4 == param_1) || (((DAT_001281fc & 0xc) != 0 && (DAT_001281f8 == param_1)))) {
    uVar6 = lib_gatt_client_write_without_response
                      ((undefined2)DAT_001281c8,param_1,uVar2,auStack_818);
LAB_0004ca6a:
    iVar3 = (int)uVar6;
    if (iVar3 == 0) {
      iVar3 = get_fifo_instance(0,(int)((ulonglong)uVar6 >> 0x20),0);
      (**(code **)(iVar3 + 0x1c))(0x19,0,uVar2);
      iVar3 = get_fifo_instance();
      uVar4 = (**(code **)(iVar3 + 0x10))(0x19);
      bw_debug(0,"gatt_tx:%d,remaining:%d",uVar2,uVar4);
      goto LAB_0004c98c;
    }
  }
  else {
    if ((((DAT_00128216 & 0xc) != 0) && (DAT_00128212 == param_1)) ||
       (((DAT_00128230 & 0xc) != 0 && (DAT_0012822c == param_1)))) {
      uVar6 = lib_gatt_client_write_without_response
                        ((undefined2)DAT_001281c8,param_1,uVar2,auStack_818);
      goto LAB_0004ca6a;
    }
    iVar3 = 0x51;
  }
  bw_debug(0,"gatt send failed 0x%02x,%d",iVar3,uVar2,param_3);
LAB_0004c98c:
  iVar3 = get_fifo_instance();
  iVar3 = (**(code **)(iVar3 + 0x10))(0x19);
  if (iVar3 != 0) {
    lib_gatt_client_send_request((undefined2)DAT_001281c8);
  }
  return;
}
