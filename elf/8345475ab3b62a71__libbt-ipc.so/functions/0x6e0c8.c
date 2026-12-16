// 功能：注销串口实例的所有已注册服务：删除各槽的 SDP 记录并调用 rfcomm_unregister_service，清空实例状态。
// 名称：lib_serial_port_unregister_service
// 地址：0x6e0c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_unregister_service
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar4 = param_1 * 0x34;
  uVar8 = (uint)(byte)(&DAT_000a0818)[param_1];
  if (uVar8 != 0) {
    uVar6 = 0;
    uVar7 = 0;
    piVar5 = &DAT_00162e64 + param_1 * 0xd;
    do {
      while( true ) {
        if (*piVar5 == 0) goto LAB_0006e13c;
        iVar3 = (byte)(&DAT_00162e80)[iVar4] + uVar6;
        uVar6 = uVar6 + 1;
        bw_debug(0,"lib_serial_port_unregister_service,nr:%d,handle:%08X",iVar3,piVar5[6],param_4);
        uVar2 = (byte)(&DAT_00162e80)[iVar4] + uVar7;
        uVar7 = uVar6 & 0xff;
        rfcomm_unregister_service(uVar2 & 0xff);
        if (piVar5[6] == 0) break;
        sdp_decreate_service();
        piVar5[6] = 0;
        piVar5 = piVar5 + 7;
        if (uVar8 <= uVar7) goto LAB_0006e13c;
      }
      piVar5 = piVar5 + 7;
    } while (uVar7 < uVar8);
  }
LAB_0006e13c:
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(&DAT_00162e8c + iVar4) = 0;
  (&DAT_00162e90)[param_1 * 0xd] = uVar1;
  (&DAT_00162e64)[param_1 * 0xd] = 0;
  (&DAT_00162e68)[param_1 * 0xd] = uVar1;
  *(undefined4 *)(&DAT_00162e6c + param_1 * 0x1a) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(&DAT_00162e70 + param_1 * 0x1a) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(&DAT_00162e74 + param_1 * 0x1a) = 0;
  *(undefined4 *)(&DAT_00162e78 + iVar4) = uVar1;
  *(undefined4 *)(&DAT_00162e7c + iVar4) = 0;
  *(undefined4 *)(&DAT_00162e80 + iVar4) = uVar1;
  *(undefined4 *)(&DAT_00162e84 + iVar4) = 0;
  *(undefined4 *)(&DAT_00162e88 + iVar4) = uVar1;
  (&DAT_00162e90)[param_1 * 0xd] = 0;
  *(undefined4 *)(&DAT_00162e94 + iVar4) = uVar1;
  return;
}
