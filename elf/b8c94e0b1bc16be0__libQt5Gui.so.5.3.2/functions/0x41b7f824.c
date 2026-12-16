// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b7defe、FUN_41b71106、FUN_41b71f46、free、QRasterPaintEnginePrivate::rasterize，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41ac4b78，根据条件分支处理。
// 名称：FUN_41b7f824
// 地址：0x41b7f824
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7f824(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  int iVar3;
  int local_2088;
  char acStack_2080 [8];
  char *local_2078;
  char *local_2074;
  char *local_2070;
  undefined4 local_206c;
  int local_2068;
  uint local_2064;
  int iStack_2060;
  undefined4 local_205c;
  undefined4 uStack_2058;
  undefined4 local_2054;
  undefined4 uStack_2050;
  undefined4 local_204c;
  undefined4 local_2048;
  int iStack_2044;
  int local_2040;
  int local_203c;
  undefined1 auStack_2030 [8204];

  if ((param_3 != 0) && (param_2 != 0)) {
    iVar1 = FUN_41b7defe(*(undefined4 *)(param_1 + 8));
    if ((*(byte *)(iVar1 + 0x22c) & 8) != 0) {
      iVar1 = 0;
      iVar3 = 0x2000;
      FUN_41b71106(**(undefined4 **)(param_1 + 0x1a0),auStack_2030,0x2000);
      local_204c = *(undefined4 *)(param_1 + 0x124);
      iStack_2044 = *(int *)(param_1 + 300) + 1;
      local_206c = 0;
      local_2040 = *(int *)(param_1 + 0x130) + 1;
      local_2048 = *(undefined4 *)(param_1 + 0x128);
      local_2088 = 8;
      local_2064 = 4;
      __ptr = (void *)0x0;
      local_2054 = 0;
      local_205c = 0;
      uStack_2058 = 0;
      local_2068 = param_2;
      uStack_2050 = param_4;
      do {
        local_2064 = local_2064 | 3;
        iStack_2060 = param_3;
        local_203c = iVar1;
        iVar2 = FUN_41b71f46(**(undefined4 **)(param_1 + 0x1a0),&local_206c);
        if (iVar2 != -6) {
LAB_41ac4b78:
          free(__ptr);
          return;
        }
        iVar3 = iVar3 * 2;
        local_2088 = local_2088 + -1;
        if (local_2088 == 0) {
          acStack_2080[0] = '\x01';
          acStack_2080[1] = '\0';
          acStack_2080[2] = '\0';
          acStack_2080[3] = '\0';
          acStack_2080[4] = '\x11';
          acStack_2080[5] = '\x0e';
          acStack_2080[6] = '\0';
          acStack_2080[7] = '\0';
          local_2078 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine_raster.cpp"
          ;
          local_2074 =
          "void QRasterPaintEnginePrivate::rasterize(QT_FT_Outline*, ProcessSpans, void*, QRasterBuffer*)"
          ;
          local_2070 = "default";
          QMessageLogger::warning(acStack_2080,"QPainter: Rasterization of primitive failed");
          goto LAB_41ac4b78;
        }
        iVar2 = FUN_41b7209c(**(undefined4 **)(param_1 + 0x1a0));
        iVar1 = iVar1 + iVar2;
        free(__ptr);
        __ptr = malloc(iVar3 + 0xf);
        FUN_41b7113c(**(undefined4 **)(param_1 + 0x1a0));
        FUN_41b71bd4(*(undefined4 *)(param_1 + 0x1a0));
        FUN_41b71106(**(undefined4 **)(param_1 + 0x1a0),(int)__ptr + 0xfU & 0xfffffff0,iVar3);
      } while( true );
    }
    FUN_41b9a96e(*(undefined4 *)(param_1 + 0x340));
    FUN_41b9a98a(*(undefined4 *)(param_1 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
    FUN_41b9a97c(*(undefined4 *)(param_1 + 0x340),param_1 + 0x124);
    FUN_41b9a974(*(undefined4 *)(param_1 + 0x340),param_3,param_4);
    FUN_41b9c17c(*(undefined4 *)(param_1 + 0x340),param_2,*(int *)(param_2 + 0x14) == 0);
  }
  return;
}
