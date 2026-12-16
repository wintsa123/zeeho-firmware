// 功能：注册 AVRCP 服务：注册 PSM 0x17 L2CAP 服务并创建、注册携带自定义属性的 SDP 服务记录。
// 名称：lib_avctp_controller_register_service
// 地址：0x654e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_avctp_controller_register_service(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  l2cap_register_service(0x640a9,0x17,0xffff,2);
LAB_000626c2:
  do {
    iVar3 = DAT_0015a348;
    DAT_0015a348 = iVar3 + 1;
    if (DAT_0015a344 != (int *)0x0) {
      piVar2 = DAT_0015a344;
      do {
        if (piVar2[1] == iVar3) goto LAB_000626c2;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    if (iVar3 != 0) {
      *param_1 = 0x9000036;
      param_1[1] = &DAT_000a0000;
      *(undefined1 *)((int)param_1 + 10) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      memcpy((void *)((int)param_1 + 0xb),param_2,param_3);
      big_endian_store_16(param_1,1,param_3 + 8 & 0xffff);
      big_endian_store_32(param_1,7,iVar3);
      iVar1 = FUN_00061e84(param_1);
      if (iVar1 != 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
  } while( true );
}
