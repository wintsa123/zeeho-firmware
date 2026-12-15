// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ab3b6、FUN_000252ba、FUN_000b16fc、FUN_000204c8、free，使用字符串 "EAP-pwd: unsuitable group %u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070a36
// 地址：0x70a36
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined2 * FUN_00070a36(undefined4 param_1)

{
  int iVar1;
  undefined2 *__ptr;
  char *pcVar2;

  iVar1 = FUN_000ab3b6(param_1,1);
  if (iVar1 == 0) {
    pcVar2 = "EAP-pwd: unsuitable group %u";
    __ptr = (undefined2 *)0x0;
  }
  else {
    __ptr = (undefined2 *)FUN_000252ba(0xc);
    if (__ptr == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    iVar1 = FUN_000b16fc(param_1);
    *(int *)(__ptr + 2) = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(3,"EAP-pwd: unable to create EC group");
      free(__ptr);
      return (undefined2 *)0x0;
    }
    pcVar2 = "EAP-pwd: provisioned group %d";
    *__ptr = (short)param_1;
  }
  FUN_000204c8(3,pcVar2,param_1);
  return __ptr;
}
