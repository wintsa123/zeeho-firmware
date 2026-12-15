// 功能：内部函数：初始化全局对象并登记析构回调；调用 software_udf、DataMemoryBarrier、__cxa_guard_acquire、FUN_0002421c、FUN_00024232，使用字符串 "org.freedesktop.DBus"，并访问全局量 DAT_000590e0，根据条件分支处理。
// 名称：FUN_00024be8
// 地址：0x24be8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024be8(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  if (DAT_000590e0 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x24c5c);
    (*pcVar1)();
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000590e4 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_000590e4), iVar2 != 0)) {
    FUN_0002421c(&local_20,"org.freedesktop.DBus");
    FUN_00024232(&DAT_000590e8,local_20,uStack_1c);
    DAT_000590e0 = -1;
    __cxa_guard_release(&DAT_000590e4);
    __aeabi_atexit(&DAT_000590e8,&LAB_00024e5e_1,&DAT_00058fcc);
  }
  *param_1 = DAT_000590e8;
  FUN_00022ea8();
  return param_1;
}
