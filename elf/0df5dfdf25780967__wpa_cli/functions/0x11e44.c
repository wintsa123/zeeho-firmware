// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、arguments、FUN_00016c16、FUN_00011da4，使用字符串 "Command needs one or two arguments (dst mac a…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011e44
// 地址：0x11e44
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e44(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_208 [512];

  if (param_2 == 0) {
    puts("Command needs one or two arguments (dst mac addr and optional home realm)");
  }
  else {
    iVar1 = FUN_00016c16(auStack_208,0x200,"HS20_GET_NAI_HOME_REALM_LIST",param_2,param_3);
    if (-1 < iVar1) {
      uVar2 = FUN_00011da4(param_1,auStack_208);
      return uVar2;
    }
  }
  return 0xffffffff;
}
