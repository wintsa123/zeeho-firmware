// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_00085674、FUN_000204c8，使用字符串 "blob://"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000abdf4
// 地址：0xabdf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000abdf4(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;
  undefined4 *puVar3;

  __s1 = (char *)*param_2;
  if ((__s1 == (char *)0x0) || (puVar3 = param_4, iVar1 = strncmp(__s1,"blob://",7), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00085674(param_1,__s1 + 7);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
      FUN_000204c8(5,"%s: Named configuration blob \'%s\' not found","eap_tls_check_blob",
                   *param_2 + 7,puVar3);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 4);
      *param_2 = 0;
      *param_3 = uVar2;
      *param_4 = *(undefined4 *)(iVar1 + 8);
      uVar2 = 0;
    }
  }
  return uVar2;
}
