// 功能：解析目标蓝牙地址与 16 位 UUID（4 个十六进制字符）并调用 lib_sdp_client_query_uuid16 发起 SDP UUID 查询。
// 名称：FUN_0003c2a0
// 地址：0x3c2a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c2a0(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [2];
  short local_1e;
  undefined4 local_1c;
  undefined1 auStack_18 [8];

  iVar2 = str2hex(auStack_18,param_1,0xc);
  if ((iVar2 != 0) && (cmdGetSubParameter(1,param_1,param_2,&local_1c,&local_1e), local_1e == 4)) {
    iVar2 = str2hex(auStack_20,local_1c);
    if (iVar2 != 0) {
      uVar3 = bd_addr_to_str(auStack_18);
      uVar4 = big_endian_read_16(auStack_20,0);
      bw_debug(0,"cmdSdpSearch:%s,%04x",uVar3,uVar4);
      uVar1 = big_endian_read_16(auStack_20,0);
      iVar2 = lib_sdp_client_query_uuid16(0,auStack_18,uVar1);
      if (iVar2 == 0) {
        return 0x50;
      }
      return 0x51;
    }
  }
  return 0x52;
}
