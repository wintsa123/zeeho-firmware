// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem_get_level、puts、printf，使用字符串 "[Bt_Stack][BT_PFC]Oh My God!The mac address i…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010ad8
// 地址：0x10ad8
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010ad8(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *__s;

  bVar1 = *param_1;
  if ((((bVar1 == param_1[1]) && (bVar1 == param_1[2])) && (bVar2 = param_1[3], bVar2 == bVar1)) &&
     ((bVar2 == param_1[4] && (param_1[5] == bVar2)))) {
    uVar3 = logsystem_get_level();
    if (uVar3 < 3) {
      return 0xffffffff;
    }
    __s = "[Bt_Stack][BT_PFC]Oh My God!The mac address is not valid\n";
  }
  else {
    if ((param_1[2] != 0x9e) || ((param_1[1] != 0x8b || (0x3f < bVar1)))) {
      uVar3 = logsystem_get_level();
      if (5 < uVar3) {
        puts("[Bt_Stack][BT_PFC]BtMac check ok\n");
      }
      uVar3 = logsystem_get_level();
      if (5 < uVar3) {
        printf("[Bt_Stack][BT_PFC]Got BDA Success,addr0 = 0x%x,addr1 = 0x%x,add2 = 0x%x,addr3 = 0x%x,addr4 = 0x%x,addr5 = 0x%x\n"
               ,(uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],
               (uint)param_1[5]);
      }
      return 0;
    }
    uVar3 = logsystem_get_level();
    if (uVar3 < 3) {
      return 0xffffffff;
    }
    __s = "[Bt_Stack][BT_PFC]Oh My God!The mac address is in reserved area\n";
  }
  puts(__s);
  return 0xffffffff;
}
