// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/platforms"，并访问全局量 DAT_41bfa7dc，根据条件分支处理。
// 名称：FUN_41adb7b4
// 地址：0x41adb7b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41adb7b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41bfa7dc & 1;
  if (((DAT_41bfa7dc & 1) == 0) &&
     (local_1c = param_2, uStack_18 = param_3, iVar1 = __cxa_guard_acquire(&DAT_41bfa7dc),
     iVar1 != 0)) {
    local_1c = QString::fromLatin1_helper("/platforms",10);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa7e0,
               "org.qt-project.Qt.QPA.QPlatformIntegrationFactoryInterface.5.2",&local_1c,bVar2,
               param_1);
    FUN_41ad6ade(&local_1c);
    DAT_41bfa7e8 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa7dc);
    __aeabi_atexit(&DAT_41bfa7e0,0x41adba61,&DAT_41bf7cf4);
  }
  return &DAT_41bfa7e0;
}
