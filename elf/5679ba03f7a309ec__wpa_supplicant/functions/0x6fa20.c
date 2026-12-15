// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b2ea6、FUN_000b12d4，使用字符串 "EAP-GPSK: Invalid SK length %lu for AES-CMAC …"，并访问全局量 LAB_0006fa4c，根据条件分支处理。
// 名称：FUN_0006fa20
// 地址：0x6fa20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006fa20(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  if (param_3 != 0) {
    return -1;
  }
  if (param_4 == 1) {
    if (param_2 != 0x10) {
      FUN_000204c8(2,"EAP-GPSK: Invalid SK length %lu for AES-CMAC MIC",param_2);
      goto LAB_0006fa4c;
    }
    iVar1 = FUN_000b2ea6(param_1,param_5,param_6,param_7,param_1,0x10,0);
  }
  else {
    if (param_4 != 2) {
      FUN_000204c8(2,"EAP-GPSK: Unknown cipher %d:%d used in MIC computation");
LAB_0006fa4c:
      iVar1 = -1;
      goto LAB_0006fa60;
    }
    iVar1 = FUN_000b12d4(param_1,param_2,param_5,param_6,param_7);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0006fa60:
  FUN_000204c8(2,"EAP-GPSK: Could not compute MIC");
  return iVar1;
}
