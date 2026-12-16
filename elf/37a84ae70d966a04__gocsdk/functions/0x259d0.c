// 功能：发送 uuid。
// 名称：send_uuid
// 地址：0x259d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_uuid(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  undefined1 auStack_80 [97];
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","index:%d,uuid:%s",param_2,param_3);
  }
  if (((param_3 != (char *)0x0) && (sVar2 = strlen(param_3), sVar2 == 0x20)) &&
     (iVar1 = strcmp(param_3,"020303021D19415F86F222A2106A0A77"), iVar1 == 0)) {
    pvVar3 = memcpy(auStack_80,
                    "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                    ,0x61);
    local_1f = 0;
    local_1e = 0;
    local_1d = 0;
    FUN_00025924(param_1,pvVar3);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
