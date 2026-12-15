// 功能：拷贝构造含 1 条 0x60 字节复合记录和 1 个标量字段的 IPC 消息对象：初始化虚表后调用 FUN_00016ccc 逐字段复制 +4 的记录，并复制源 +0x68 的标量值到目的 +0x68，再登记字段。
// 名称：FUN_00017924
// 地址：0x17924
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017924(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  *param_1 = &PTR_FUN_00017f30_1_0002a954;
  FUN_00014db4(param_1 + 1);
  param_1[0x19] = &_ITM_registerTMCloneTable;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00016ccc(param_1 + 1,param_2 + 4,extraout_r2,0,param_4);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x68);
  FUN_000178ac(param_1);
  return param_1;
}
