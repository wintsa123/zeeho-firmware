// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、Network_getLocalAddrIpv4、__android_log_print、FUN_00017d80，使用字符串 "DhcpController"，根据条件分支处理，返回处理结果。
// 名称：FUN_000233d4
// 地址：0x233d4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000233d4(undefined4 param_1,undefined4 *param_2,string *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [24];
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  FUN_00017c9c(auStack_70,"DhcpController","DhcpController","isConfigIpAddr",0);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_24 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_40 = uStack_50;
  uStack_38 = uStack_50;
  uStack_30 = uStack_50;
  uStack_28 = uStack_50;
  uStack_1c = uStack_50;
  iVar1 = Network_getLocalAddrIpv4(*param_2,auStack_74,local_58,0x40);
  if (iVar1 < 0) {
    __android_log_print(6,"DhcpController","Get %s IPv4 fail!",*param_2);
    uVar2 = 0xffffffff;
  }
  else {
    std::__cxx11::string::operator=(param_3,local_58);
    __android_log_print(3,"DhcpController","Get %s IPv4 success, [%s]",*param_2,
                        *(undefined4 *)param_3);
    uVar2 = 0;
  }
  FUN_00017d80(auStack_70);
  return uVar2;
}
