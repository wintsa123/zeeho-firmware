// 功能：调用 ECManagerService 的 +0x184 回调对象（ECManagerAccControlHandle）虚表 +0xc 方法，传入参数 0 并返回 0。
// 名称：FUN_00012f16
// 地址：0x12f16
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f16(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(**(int **)(param_1 + 0x184) + 0xc);
  (*pcVar1)(*(int **)(param_1 + 0x184),0,param_3,pcVar1,param_4);
  return 0;
}
