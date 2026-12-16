// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ENGINE_ctrl_cmd、ERR_get_error、ERR_error_string、FUN_000204c8，使用字符串 "LOAD_CERT_CTRL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000adb14
// 地址：0xadb14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000adb14(ENGINE *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  ulong e;
  char *pcVar2;
  undefined4 local_20;
  int local_1c;

  local_1c = 0;
  local_20 = param_2;
  iVar1 = ENGINE_ctrl_cmd(param_1,"LOAD_CERT_CTRL",0,&local_20,(f *)0x0,1);
  if (iVar1 == 0) {
    e = ERR_get_error();
    pcVar2 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(5,"ENGINE: cannot load client cert with id \'%s\' [%s]",param_2,pcVar2);
    if (e >> 0x18 == 0x80) {
      if ((e & 0xffe) == 0xa0) {
        return 0xfffffffc;
      }
      if ((e & 0xfff) == 0xa2) {
        return 0xfffffffc;
      }
      return 0xfffffffe;
    }
  }
  else {
    if (local_1c != 0) {
      *param_3 = local_1c;
      return 0;
    }
    FUN_000204c8(5,"ENGINE: did not properly cert with id \'%s\'",param_2);
  }
  return 0xfffffffe;
}
