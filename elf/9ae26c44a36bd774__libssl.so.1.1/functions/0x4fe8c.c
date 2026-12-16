// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CONF_parse_list、FUN_0004fdc8，操作全局量 LAB_0004f828_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0004fe8c
// 地址：0x4fe8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fe8c(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8c;
  undefined1 auStack_88 [120];

  local_8c = 0;
  iVar1 = CONF_parse_list(param_3,0x3a,1,(list_cb *)&LAB_0004f828_1,&local_8c);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 1, param_1 != 0)) {
    uVar2 = FUN_0004fdc8(param_1,param_2,auStack_88,local_8c);
  }
  return uVar2;
}
