// 功能：将 param_2、param_3 及栈上传入的第 4 个值写入 ECManagerService 的 +0x174/+0x178/+0x17c 字段并返回 0。
// 名称：FUN_00012f4c
// 地址：0x12f4c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4
FUN_00012f4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x174) = param_3;
  *(undefined4 *)(param_1 + 0x178) = param_4;
  *(undefined4 *)(param_1 + 0x17c) = param_5;
  return 0;
}
