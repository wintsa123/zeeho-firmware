// 功能：复制构造 0x60 字节 IPC 记录：设置 vtable 0x2a7ac，复制源记录的 +8/+0x10/+0x50 标量、两个 IPCString 内的字符串，并调用 0x14d64 重建字段地址向量。
// 名称：FUN_00014e28
// 地址：0x14e28
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014e28(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  *param_1 = &PTR_FUN_000143fc_1_0002a7ac;
  param_1[1] = &optarg;
  param_1[3] = &optarg;
  param_1[6] = param_1 + 8;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[5] = &service_framework::IPCInt32::vtable;
  param_1[0xc] = &service_framework::IPCInt32::vtable;
  param_1[0x17] = 0;
  param_1[0xd] = param_1 + 0xf;
  param_1[0xe] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  param_1[0x13] = &optarg;
  param_1[2] = uVar1;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  std::__cxx11::string::_M_assign((string *)(param_1 + 6));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0xd));
  param_1[0x14] = *(undefined4 *)(param_2 + 0x50);
  FUN_00014d64(param_1);
  return param_1;
}
