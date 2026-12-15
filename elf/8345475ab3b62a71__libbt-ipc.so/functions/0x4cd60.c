// 功能：BLE Central 连接接口：根据地址类型调用 lib_gap_le_connect 并发起连接，校验地址类型。
// 名称：btAPI_Central_Connect
// 地址：0x4cd60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int btAPI_Central_Connect(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s2;

  if (DAT_001281bc != 1) {
    bw_debug(0,"btAPI_Central_Connect:%d");
    return 0x53;
  }
  DAT_001281c0 = *param_1;
  DAT_001281c4 = *(undefined2 *)(param_1 + 1);
  app_reset_state(0x10);
  if (param_2 == 3) {
    iVar1 = 0;
    __s2 = &DAT_0012924c;
    do {
      iVar2 = memcmp(param_1,__s2,6);
      if (iVar2 == 0) {
        param_2 = (uint)(byte)(&DAT_00129252)[iVar1 * 0x30];
        goto LAB_0004cd84;
      }
      iVar1 = iVar1 + 1;
      __s2 = __s2 + 0xc;
    } while (iVar1 != 0x400);
    param_2 = 0;
    uVar3 = bd_addr_to_str(param_1);
    bw_debug(0,"le addr type not found:%s",uVar3);
    uVar3 = 0;
  }
  else {
LAB_0004cd84:
    uVar3 = 0;
    if (param_2 != 0) {
      uVar3 = 1;
    }
  }
  iVar1 = lib_gap_le_connect(param_1,uVar3);
  uVar3 = bd_addr_to_str(&DAT_001281c0);
  bw_debug(0,"lib_gap_le_connect:%s,random %d,ret:%02x",uVar3,param_2,iVar1);
  if (iVar1 == 0) {
    iVar1 = 0x50;
    le_central_set_state(2);
  }
  return iVar1;
}
