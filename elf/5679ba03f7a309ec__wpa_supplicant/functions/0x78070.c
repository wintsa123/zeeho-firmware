// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Index、FUN_00077bbc、FUN_00020f7a、FUN_000208cc，使用字符串 "WPS: * Network Index (1)"，读写参数对象字段，返回处理结果。
// 名称：FUN_00078070
// 地址：0x78070
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00078070(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;

  FUN_000204c8(2,"WPS:  * Network Index (1)");
  FUN_00077bbc(param_1,0x1026);
  FUN_00077bbc(param_1,1);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = 1;
  FUN_000204c8(2,"WPS:  * SSID");
  FUN_000208cc(2,"WPS: SSID for Credential",param_2,*(undefined4 *)(param_2 + 0x20));
  FUN_00077bbc(param_1,0x1045);
  FUN_00077bbc(param_1,*(undefined2 *)(param_2 + 0x20));
  FUN_00077fc0(param_1,param_2,*(undefined4 *)(param_2 + 0x20));
  FUN_000204c8(2,"WPS:  * Authentication Type (0x%x)",*(undefined2 *)(param_2 + 0x24));
  FUN_00077bbc(param_1,0x1003);
  FUN_00077bbc(param_1,2);
  FUN_00077bbc(param_1,*(undefined2 *)(param_2 + 0x24));
  FUN_000204c8(2,"WPS:  * Encryption Type (0x%x)",*(undefined2 *)(param_2 + 0x26));
  FUN_00077bbc(param_1,0x100f);
  FUN_00077bbc(param_1,2);
  FUN_00077bbc(param_1,*(undefined2 *)(param_2 + 0x26));
  FUN_000204c8(2,"WPS:  * Network Key (len=%d)",*(undefined4 *)(param_2 + 0x6c));
  FUN_000208a8(2,"WPS: Network Key",param_2 + 0x29,*(undefined4 *)(param_2 + 0x6c));
  FUN_00077bbc(param_1,0x1027);
  FUN_00077bbc(param_1,*(undefined2 *)(param_2 + 0x6c));
  FUN_00077fc0(param_1,param_2 + 0x29,*(undefined4 *)(param_2 + 0x6c));
  iVar2 = FUN_00075af0(param_1,param_2 + 0x70);
  return -(uint)(iVar2 != 0);
}
