// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013b18、FUN_000137ee、strdup，使用字符串 "gas_frag_limit"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012f20
// 地址：0x12f20
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

int FUN_00012f20(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char **ppcVar4;
  char *local_2c [4];
  char *local_1c;

  iVar1 = FUN_00013b18();
  local_2c[0] = "gas_frag_limit";
  local_2c[1] = "ext_mgmt_frame_handling";
  local_2c[2] = "ext_eapol_frame_io";
  local_2c[3] = "deny_mac_file";
  local_1c = "accept_mac_file";
  if ((iVar1 == 1) && (iVar1 = FUN_000137ee(0x18), iVar1 != 0)) {
    puVar3 = (undefined4 *)(iVar1 + -4);
    ppcVar4 = local_2c;
    do {
      pcVar2 = strdup(*ppcVar4);
      puVar3 = puVar3 + 1;
      *puVar3 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return iVar1;
      }
      ppcVar4 = ppcVar4 + 1;
    } while (puVar3 != (undefined4 *)(iVar1 + 0x10));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
