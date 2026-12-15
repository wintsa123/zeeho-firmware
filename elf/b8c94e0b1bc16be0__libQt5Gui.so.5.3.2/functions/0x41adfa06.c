// 功能：析构 QGuiApplicationPrivate 对象。
// 名称：~QGuiApplicationPrivate
// 地址：0x41adfa06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::~QGuiApplicationPrivate() */

QGuiApplicationPrivate * __thiscall
QGuiApplicationPrivate::~QGuiApplicationPrivate(QGuiApplicationPrivate *this)

{
  int *piVar1;
  int iVar2;
  int local_1c;

  iVar2 = 0;
  *(undefined ***)this = &PTR__QGuiApplicationPrivate_41bf10b0;
  QCoreApplicationPrivate::is_app_closing = 1;
  QCoreApplicationPrivate::is_app_running = 0;
  while( true ) {
    local_1c = (int)generic_plugin_list;
    if (*(int *)((int)generic_plugin_list + 0xc) - *(int *)((int)generic_plugin_list + 8) <= iVar2)
    break;
    piVar1 = *(int **)((int)generic_plugin_list +
                       (*(int *)((int)generic_plugin_list + 8) + iVar2) * 4 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    iVar2 = iVar2 + 1;
  }
  generic_plugin_list = &QListData::shared_null;
  FUN_41ad784e(&local_1c);
  FUN_41adeac4();
  QFont::cleanup();
  FUN_41ae6e28();
  DAT_41bfa898 = 0;
  QCoreApplicationPrivate::cleanupThreadData();
  if (*(int **)(this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x68) + 0x10))();
  }
  if (*(int **)(this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x6c) + 0x10))();
  }
  FUN_41b14c18();
  QPixmapCache::clear();
  if (platform_theme != (int *)0x0) {
    (**(code **)(*platform_theme + 4))();
  }
  platform_theme = (int *)0x0;
  if (platform_integration != (int *)0x0) {
    (**(code **)(*platform_integration + 4))();
  }
  platform_integration = (int *)0x0;
  if (*(void **)(this + 0x88) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x88));
  }
  local_1c = (int)window_list;
  window_list = &QListData::shared_null;
  FUN_41adb528(&local_1c);
  FUN_41ae37b4(this + 0x84);
  FUN_41ae3784(this + 0x7c);
  FUN_41ad6ade(this + 0x70);
  FUN_41ae3830(this + 100);
  FUN_41adb528(this + 0x60);
  QCoreApplicationPrivate::~QCoreApplicationPrivate((QCoreApplicationPrivate *)this);
  return this;
}
