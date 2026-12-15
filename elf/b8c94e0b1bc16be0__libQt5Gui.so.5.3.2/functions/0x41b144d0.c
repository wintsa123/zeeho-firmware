// 功能：实现 writingSystemSample：处理相关业务逻辑；调用 QFontDatabase::writingSystemSample、FUN_41ae827e、FUN_41ae346c、FUN_41ad6ade、FUN_41b172be，使用字符串 "AaBbzZ"，并访问全局量 LAB_41b1454a，按多分支选择处理路径。
// 名称：writingSystemSample
// 地址：0x41b144d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::writingSystemSample(QFontDatabase::WritingSystem) */

QString * QFontDatabase::writingSystemSample
                    (QString *param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QString *pQVar2;
  QString *local_20;
  undefined4 uStack_1c;
  QString *local_18;
  undefined4 uStack_14;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  local_20 = param_1;
  uStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  switch(param_2) {
  case 0:
  case 0x1e:
    FUN_41ae827e(&local_20,"AaBbzZ");
    goto LAB_41b1454a;
  case 1:
    FUN_41ae827e(&local_18,&DAT_41bcc4dc);
    FUN_41ae346c(&local_20,uStack_14,local_18);
    pQVar2 = *(QString **)param_1;
    *(QString **)param_1 = local_20;
    local_20 = pQVar2;
    FUN_41ad6ade(&local_20);
    FUN_41b172be(param_1,0xc3);
    FUN_41b172be(param_1,0xe1);
    FUN_41ae827e(&local_20,&DAT_41bcc4df);
LAB_41b1454a:
    local_18 = local_20;
    uStack_14 = uStack_1c;
    QString::append(param_1,local_20,uStack_1c);
    return param_1;
  case 2:
    FUN_41b172be(param_1,0x393);
    FUN_41b172be(param_1,0x3b1);
    FUN_41b172be(param_1,0x3a9);
    uVar1 = 0x3c9;
    break;
  case 3:
    FUN_41b172be(param_1,0x414);
    FUN_41b172be(param_1,0x434);
    FUN_41b172be(param_1,0x436);
    uVar1 = 0x44f;
    break;
  case 4:
    FUN_41b172be(param_1,0x53f);
    FUN_41b172be(param_1,0x54f);
    FUN_41b172be(param_1,0x56f);
    uVar1 = 0x57f;
    break;
  case 5:
    FUN_41b172be(param_1,0x5d0);
    FUN_41b172be(param_1,0x5d1);
    FUN_41b172be(param_1,0x5d2);
    uVar1 = 0x5d3;
    break;
  case 6:
    FUN_41b172be(param_1,0x628);
    FUN_41b172be(param_1,0x629);
    FUN_41b172be(param_1,0x62a);
    uVar1 = 0x63a;
    break;
  case 7:
    FUN_41b172be(param_1,0x715);
    FUN_41b172be(param_1,0x725);
    FUN_41b172be(param_1,0x716);
    uVar1 = 0x726;
    break;
  case 8:
    FUN_41b172be(param_1,0x784);
    FUN_41b172be(param_1,0x794);
    FUN_41b172be(param_1,0x78c);
    uVar1 = 0x78d;
    break;
  case 9:
    FUN_41b172be(param_1,0x905);
    FUN_41b172be(param_1,0x915);
    FUN_41b172be(param_1,0x925);
    uVar1 = 0x935;
    break;
  case 10:
    FUN_41b172be(param_1,0x986);
    FUN_41b172be(param_1,0x996);
    FUN_41b172be(param_1,0x9a6);
    uVar1 = 0x9b6;
    break;
  case 0xb:
    FUN_41b172be(param_1,0xa05);
    FUN_41b172be(param_1,0xa15);
    FUN_41b172be(param_1,0xa25);
    uVar1 = 0xa35;
    break;
  case 0xc:
    FUN_41b172be(param_1,0xa85);
    FUN_41b172be(param_1,0xa95);
    FUN_41b172be(param_1,0xaa5);
    uVar1 = 0xab5;
    break;
  case 0xd:
    FUN_41b172be(param_1,0xb06);
    FUN_41b172be(param_1,0xb16);
    FUN_41b172be(param_1,0xb2b);
    uVar1 = 0xb36;
    break;
  case 0xe:
    FUN_41b172be(param_1,0xb89);
    FUN_41b172be(param_1,0xb99);
    FUN_41b172be(param_1,0xba9);
    uVar1 = 0xbb9;
    break;
  case 0xf:
    FUN_41b172be(param_1,0xc05);
    FUN_41b172be(param_1,0xc15);
    FUN_41b172be(param_1,0xc25);
    uVar1 = 0xc35;
    break;
  case 0x10:
    FUN_41b172be(param_1,0xc85);
    FUN_41b172be(param_1,0xc95);
    FUN_41b172be(param_1,0xca5);
    uVar1 = 0xcb5;
    break;
  case 0x11:
    FUN_41b172be(param_1,0xd05);
    FUN_41b172be(param_1,0xd15);
    FUN_41b172be(param_1,0xd25);
    uVar1 = 0xd35;
    break;
  case 0x12:
    FUN_41b172be(param_1,0xd90);
    FUN_41b172be(param_1,0xda0);
    FUN_41b172be(param_1,0xdb0);
    uVar1 = 0xdc0;
    break;
  case 0x13:
    FUN_41b172be(param_1,0xe02);
    FUN_41b172be(param_1,0xe12);
    FUN_41b172be(param_1,0xe22);
    uVar1 = 0xe32;
    break;
  case 0x14:
    FUN_41b172be(param_1,0xe8d);
    FUN_41b172be(param_1,0xe9d);
    FUN_41b172be(param_1,0xead);
    uVar1 = 0xebd;
    break;
  case 0x15:
    FUN_41b172be(param_1,0xf00);
    FUN_41b172be(param_1,0xf01);
    FUN_41b172be(param_1,0xf02);
    uVar1 = 0xf03;
    break;
  case 0x16:
    FUN_41b172be(param_1,0x1000);
    FUN_41b172be(param_1,0x1001);
    FUN_41b172be(param_1,0x1002);
    uVar1 = 0x1003;
    break;
  case 0x17:
    FUN_41b172be(param_1,0x10a0);
    FUN_41b172be(param_1,0x10b0);
    FUN_41b172be(param_1,0x10c0);
    uVar1 = 0x10d0;
    break;
  case 0x18:
    FUN_41b172be(param_1,0x1780);
    FUN_41b172be(param_1,0x1790);
    FUN_41b172be(param_1,0x17b0);
    uVar1 = 0x17c0;
    break;
  case 0x19:
    FUN_41b172be(param_1,0x4e2d);
    FUN_41b172be(param_1,0x6587);
    uVar1 = 0x8303;
    goto LAB_41b148d6;
  case 0x1a:
    FUN_41b172be(param_1,0x4e2d);
    FUN_41b172be(param_1,0x6587);
    uVar1 = 0x7bc4;
LAB_41b148d6:
    FUN_41b172be(param_1,uVar1);
    uVar1 = 0x4f8b;
    break;
  case 0x1b:
    FUN_41b172be(param_1,0x30b5);
    FUN_41b172be(param_1,0x30f3);
    FUN_41b172be(param_1,0x30d7);
    FUN_41b172be(param_1,0x30eb);
    FUN_41b172be(param_1,0x3067);
    uVar1 = 0x3059;
    break;
  case 0x1c:
    FUN_41b172be(param_1,0xac00);
    FUN_41b172be(param_1,0xac11);
    FUN_41b172be(param_1,0xac1a);
    uVar1 = 0xac2f;
    break;
  case 0x1d:
    QString::fromUtf8_helper((char *)&local_18,0x41bcc6e8);
    QString::append(param_1);
    FUN_41ad6ade(&local_18);
    return param_1;
  case 0x1f:
    FUN_41b172be(param_1,0x1681);
    FUN_41b172be(param_1,0x1682);
    FUN_41b172be(param_1,0x1683);
    uVar1 = 0x1684;
    break;
  case 0x20:
    FUN_41b172be(param_1,0x16a0);
    FUN_41b172be(param_1,0x16a1);
    FUN_41b172be(param_1,0x16a2);
    uVar1 = 0x16a3;
    break;
  case 0x21:
    FUN_41b172be(param_1,0x7ca);
    FUN_41b172be(param_1,0x7cb);
    FUN_41b172be(param_1,0x7cc);
    uVar1 = 0x7cd;
    break;
  default:
    goto switchD_41b144e6_default;
  }
  FUN_41b172be(param_1,uVar1);
switchD_41b144e6_default:
  return param_1;
}
