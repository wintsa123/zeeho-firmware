// 功能：由本地发起指定连接的 LE 连接参数更新：按句柄保存四个参数并将连接动作模式设为 1，随后触发状态机；无连接返回 2。
// 名称：lib_gap_request_connection_parameter_update
// 地址：0x595c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_gap_request_connection_parameter_update
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  if (iVar1 == 0) {
    return 2;
  }
  *(ulonglong *)(iVar1 + 0x32e) = CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,param_2)));
  *(undefined4 *)(iVar1 + 0x328) = 1;
  FUN_00058010();
  return 0;
}
