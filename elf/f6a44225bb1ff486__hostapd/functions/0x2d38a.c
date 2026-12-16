// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077f5c、FUN_0002a50e、Handshake、FUN_0002b114，使用字符串 "sending 1/4 msg of 4-Way Handshake (TESTING)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d38a
// 地址：0x2d38a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d38a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [32];

  if (param_2 == 0) {
    puVar2 = (undefined1 *)((int)param_1 + 0x36);
  }
  else {
    iVar1 = FUN_00077f5c(auStack_30,0x20);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    puVar2 = auStack_30;
  }
  FUN_0002a50e(*param_1,param_1 + 2,0,"sending 1/4 msg of 4-Way Handshake (TESTING)");
  FUN_0002b114(*param_1,param_1,0x88,0,puVar2,0,0,0,0);
  return 0;
}
