// 功能：实现 thunk_FUN_41b00448：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/iconengines"，并访问全局量 DAT_41bfab58，根据条件分支处理。
// 名称：thunk_FUN_41b00448
// 地址：0x41b004dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * thunk_FUN_41b00448(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if (DAT_41bfab58 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_41bfab5c & 1;
    if (((DAT_41bfab5c & 1) == 0) &&
       (uStack_1c = param_2, uStack_18 = param_3, iVar2 = __cxa_guard_acquire(&DAT_41bfab5c),
       iVar2 != 0)) {
      uStack_1c = QString::fromLatin1_helper("/iconengines",0xc);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_41bfab50,"org.qt-project.Qt.QIconEngineFactoryInterface",
                 &uStack_1c,bVar3,param_1);
      FUN_41ad6ade(&uStack_1c);
      DAT_41bfab58 = -1;
      __cxa_guard_release(&DAT_41bfab5c);
      __aeabi_atexit(&DAT_41bfab50,&LAB_41b01c7c_1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfab50;
    }
    else {
      puVar1 = &DAT_41bfab50;
    }
  }
  return puVar1;
}
