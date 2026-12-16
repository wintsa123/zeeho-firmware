// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/platforminputcontexts"，并访问全局量 DAT_41bfa790，根据条件分支处理。
// 名称：FUN_41ada6fc
// 地址：0x41ada6fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41ada6fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 local_14;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41bfa790 & 1;
  if (((DAT_41bfa790 & 1) == 0) &&
     (local_14 = param_2, iVar1 = __cxa_guard_acquire(&DAT_41bfa790), iVar1 != 0)) {
    local_14 = QString::fromLatin1_helper("/platforminputcontexts",0x16);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa794,
               "org.qt-project.Qt.QPlatformInputContextFactoryInterface",&local_14,bVar2,param_1);
    FUN_41ad6ade(&local_14);
    DAT_41bfa79c = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa790);
    __aeabi_atexit(&DAT_41bfa794,0x41ada9c9,&DAT_41bf7cf4);
  }
  return &DAT_41bfa794;
}
