// 功能：QPlatformCursorImage：创建 SystemCursor。
// 名称：createSystemCursor
// 地址：0x41add4e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursorImage::createSystemCursor(int) */

void QPlatformCursorImage::createSystemCursor(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (DAT_41bfa820 == '\0') {
    iVar3 = 0;
    puVar2 = &DAT_41bfa824;
    do {
      iVar3 = iVar3 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0x16);
    DAT_41bfa820 = '\x01';
  }
  switch(param_1) {
  case 0:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc43b3,&DAT_41bc4393,0x10,0x10,0,0);
    DAT_41bfa824 = pvVar1;
    break;
  case 1:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc43f3,&DAT_41bc43d3,0x10,0x10,7,0);
    DAT_41bfa828 = pvVar1;
    break;
  case 2:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4433,&DAT_41bc4413,0x10,0x10,7,7);
    DAT_41bfa82c = pvVar1;
    break;
  case 3:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc468b,&DAT_41bc460b,0x20,0x20,0xf,0xf);
    DAT_41bfa830 = pvVar1;
    break;
  case 4:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4473,&DAT_41bc4453,0x10,0x10,7,7);
    DAT_41bfa834 = pvVar1;
    break;
  case 5:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc44b3,&DAT_41bc4493,0x10,0x10,7,7);
    DAT_41bfa838 = pvVar1;
    break;
  case 6:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc44f3,&DAT_41bc44d3,0x10,0x10,7,7);
    DAT_41bfa83c = pvVar1;
    break;
  case 7:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4533,&DAT_41bc4513,0x10,0x10,7,7);
    DAT_41bfa840 = pvVar1;
    break;
  case 8:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4573,&DAT_41bc4553,0x10,0x10,7,7);
    DAT_41bfa844 = pvVar1;
    break;
  case 9:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc498b,&DAT_41bc490b,0x20,0x20,0xf,0xf);
    DAT_41bfa848 = pvVar1;
    break;
  case 10:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,0,0,0,0,0,0);
    DAT_41bfa84c = pvVar1;
    break;
  case 0xb:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc478b,&DAT_41bc470b,0x20,0x20,0xf,0xf);
    DAT_41bfa850 = pvVar1;
    break;
  case 0xc:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc488b,&DAT_41bc480b,0x20,0x20,0xf,0xf);
    DAT_41bfa854 = pvVar1;
    break;
  case 0xd:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4a8b,&DAT_41bc4a0b,0x20,0x20,0,0);
    DAT_41bfa858 = pvVar1;
    break;
  case 0xe:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc45cf,&DAT_41bc4593,0x14,0x14,10,10);
    DAT_41bfa85c = pvVar1;
    break;
  case 0xf:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4b8b,&DAT_41bc4b0b,0x20,0x20,0,0);
    DAT_41bfa860 = pvVar1;
    break;
  case 0x10:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4c8b,&DAT_41bc4c0b,0x20,0x20,0,0);
    DAT_41bfa864 = pvVar1;
    break;
  case 0x11:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4d2b,&DAT_41bc4d0b,0x10,0x10,8,8);
    DAT_41bfa868 = pvVar1;
    break;
  case 0x12:
    pvVar1 = operator_new(0x18);
    FUN_41adda14(pvVar1,&DAT_41bc4d6b,&DAT_41bc4d4b,0x10,0x10,8,8);
    DAT_41bfa86c = pvVar1;
    break;
  default:
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x11';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformcursor.cpp";
    local_10 = "static void QPlatformCursorImage::createSystemCursor(int)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"Unknown system cursor %d");
  }
  return;
}
