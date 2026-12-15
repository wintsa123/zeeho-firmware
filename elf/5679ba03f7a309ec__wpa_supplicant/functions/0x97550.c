// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5680、FUN_000204c8，使用字符串 "EAP-Identity: Invalid frame"，根据条件分支处理，返回处理结果。
// 名称：FUN_00097550
// 地址：0x97550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00097550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_000c5680(0,1,param_3,&uStack_c,param_1);
  if (iVar1 == 0) {
    FUN_000204c8(3,"EAP-Identity: Invalid frame");
  }
  return iVar1 == 0;
}
