// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、qgetenv、qEnvironmentVariableIsEmpty、qstrcmp，使用字符串 "KDE_FULL_SESSION"，并访问全局量 DAT_000345bc，根据条件分支处理。
// 名称：FUN_00021870
// 地址：0x21870
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021870(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_20;
  undefined4 uStack_1c;

  DataMemoryBarrier(0x1b);
  local_20 = param_3;
  uStack_1c = param_4;
  if (-1 < (int)((uint)DAT_000345bc << 0x1f)) {
    puVar2 = param_1;
    iVar1 = __cxa_guard_acquire(&DAT_000345bc);
    if (iVar1 != 0) {
      qgetenv((char *)&local_20);
      if (*(int *)(local_20 + 4) == 0) {
        iVar1 = qEnvironmentVariableIsEmpty("KDE_FULL_SESSION");
        if (iVar1 == 0) {
          DAT_000345c0 = &DAT_00022ea0;
        }
        else {
          iVar1 = qEnvironmentVariableIsEmpty("GNOME_DESKTOP_SESSION_ID");
          if (iVar1 == 0) {
            DAT_000345c0 = &DAT_00022eb4;
          }
          else {
            qgetenv((char *)&uStack_1c);
            iVar1 = qstrcmp((QByteArray *)&uStack_1c,"gnome");
            if (iVar1 == 0) {
              DAT_000345c0 = &DAT_00022ecc;
            }
            else {
              iVar1 = qstrcmp((QByteArray *)&uStack_1c,"xfce");
              if (iVar1 == 0) {
                DAT_000345c0 = &DAT_00022ee4;
              }
              else {
                DAT_000345c0 = &DAT_00022efc;
              }
            }
            FUN_0001ace0((QByteArray *)&uStack_1c);
          }
        }
      }
      else {
        QByteArray::toUpper();
      }
      FUN_0001ace0(&local_20);
      __cxa_guard_release(&DAT_000345bc);
      __aeabi_atexit(&DAT_000345c0,FUN_0001ace0 + 1,&DAT_00034550,FUN_0001ace0 + 1,puVar2,
                     FUN_0001ace0 + 1);
    }
  }
  *param_1 = DAT_000345c0;
  FUN_0001ac94();
  return param_1;
}
