// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1ebe4、DataMemoryBarrier、__nss_lookup，使用字符串 "setnetgrent"，并访问全局量 DAT_41e63a6c，根据条件分支处理。
// 名称：FUN_41e170c8
// 地址：0x41e170c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e170c8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_41e63a6c == '\0') {
    uVar2 = 0xffffffff;
    iVar1 = FUN_41e1ebe4(param_2,"setnetgrent",0,param_1);
    if (iVar1 == 0) {
      uVar2 = *param_2;
    }
    DAT_41e63a70 = __pointer_chk_guard ^ uVar2;
    DataMemoryBarrier(0x1b);
    DAT_41e63a6c = 1;
    return iVar1;
  }
  if ((DAT_41e63a70 ^ __pointer_chk_guard) == 0xffffffff) {
    return 1;
  }
  *param_2 = DAT_41e63a70 ^ __pointer_chk_guard;
  iVar1 = __nss_lookup(param_2,"setnetgrent",0);
  return iVar1;
}
