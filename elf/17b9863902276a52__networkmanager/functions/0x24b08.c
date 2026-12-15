// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、wpa_cli_exec_command、FUN_00017d80，使用字符串 "SupplicantController"，读写参数对象字段，返回处理结果。
// 名称：FUN_00024b08
// 地址：0x24b08
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024b08(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"SupplicantController","SupplicantController","execSupplicantCmd",0);
  local_34 = 0x1068;
  __android_log_print(3,"SupplicantController","## [%s]-cmd:%s ##",*(undefined4 *)(*param_1 + 0x20),
                      *param_2);
  uVar1 = wpa_cli_exec_command
                    (*(undefined4 *)(*param_1 + 0x38),*param_2,param_2[1],*param_1 + 0x4c,&local_34,
                     param_3);
  FUN_00017d80(auStack_30);
  return uVar1;
}
