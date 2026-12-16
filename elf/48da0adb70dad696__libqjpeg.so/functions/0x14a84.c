// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_00026228、DAT_0002622c，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x14a84
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QImageIOPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00026228;
  DataMemoryBarrier(0x1b);
  if (((DAT_00026228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00026228), iVar1 != 0)) {
    DAT_0002622c = uVar2 & 1;
    DAT_00026230 = uVar2 & 1;
    __cxa_guard_release(&DAT_00026228);
    __aeabi_atexit(&DAT_0002622c,FUN_00014bb2 + 1,&DAT_0002621c,FUN_00014bb2 + 1,param_1,
                   FUN_00014bb2 + 1);
  }
  if (((DAT_0002622c == 0) || (*(int *)(DAT_0002622c + 4) == 0)) || (DAT_00026230 == 0)) {
    this = operator_new(8);
    QImageIOPlugin::QImageIOPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00014a62_1_00025e94;
    FUN_00014bbe(&DAT_0002622c,this);
  }
  uVar2 = 0;
  if ((DAT_0002622c != 0) && (uVar2 = 0, *(int *)(DAT_0002622c + 4) != 0)) {
    uVar2 = DAT_00026230;
  }
  return uVar2;
}
