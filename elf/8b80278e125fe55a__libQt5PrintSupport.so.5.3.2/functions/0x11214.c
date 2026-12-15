// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_0001140e，使用字符串 "/printsupport"，并访问全局量 DAT_0002a0a0，根据条件分支处理。
// 名称：FUN_00011214
// 地址：0x11214
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_00011214(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (DAT_0002a0a0 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_0002a0a4 & 1;
    if (((DAT_0002a0a4 & 1) == 0) &&
       (local_1c = param_2, uStack_18 = param_3, iVar2 = __cxa_guard_acquire(&DAT_0002a0a4),
       iVar2 != 0)) {
      local_1c = QString::fromLatin1_helper("/printsupport",0xd);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_0002a098,
                 "org.qt-project.QPlatformPrinterSupportFactoryInterface",&local_1c,bVar3,param_1);
      FUN_0001140e(&local_1c);
      DAT_0002a0a0 = -1;
      __cxa_guard_release(&DAT_0002a0a4);
      __aeabi_atexit(&DAT_0002a098,0x113c5,&DAT_0002a08c);
      puVar1 = &DAT_0002a098;
    }
    else {
      puVar1 = &DAT_0002a098;
    }
  }
  return puVar1;
}
