// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QPixmapCache::remove、FUN_41afc648、FUN_41afd146、FUN_41afd178、FUN_41afd4f4，根据条件分支处理，返回处理结果。
// 名称：remove
// 地址：0x41afc9fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::remove(QString const&) */

undefined4 QPixmapCache::remove(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  QString *local_1c [2];

  iVar2 = FUN_41afc648();
  local_1c[0] = param_1;
  FUN_41afd146((Key *)local_1c,iVar2 + 0x30,param_1,extraout_r3,iVar2);
  uVar1 = 0;
  if (local_1c[0] != (QString *)0x0) {
    FUN_41afd178(iVar2 + 0x30,param_1);
    uVar1 = FUN_41afd4f4(iVar2 + 8,(Key *)local_1c);
  }
  Key::~Key((Key *)local_1c);
  return uVar1;
}
