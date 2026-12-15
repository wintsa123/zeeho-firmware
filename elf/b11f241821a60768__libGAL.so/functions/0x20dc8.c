// 功能：实现 gcoSURF_GetPackedFormat：转换、编码或序列化数据；操作全局量 DAT_00055534，按多分支选择处理路径，读写参数对象字段，使用常量 0x630、0x4c8、0x25e。
// 名称：gcoSURF_GetPackedFormat
// 地址：0x20dc8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetPackedFormat(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x10);
  DAT_00055534 = DAT_00055534 + 1;
  if (uVar1 < 0x630) {
    if (uVar1 < 0x4c8) {
      if (uVar1 < 0xe6) {
        if (uVar1 < 0xe4) {
          if (uVar1 == 0xe2) {
            uVar1 = 0xdc;
          }
          else if (uVar1 == 0xe3) {
            uVar1 = 0xdd;
          }
        }
        else {
          uVar1 = 0xde;
        }
      }
      else if (uVar1 - 0x25e < 2) {
        uVar1 = 0x25d;
      }
    }
    else {
      switch(uVar1) {
      case 0x4c8:
        uVar1 = 0x4b5;
        break;
      case 0x4c9:
        uVar1 = 0x4b6;
        break;
      case 0x4ca:
        uVar1 = 0x4b9;
        break;
      case 0x4cb:
      case 0x4cd:
        uVar1 = 0x4bc;
        break;
      case 0x4cc:
      case 0x4ce:
        uVar1 = 0x4bd;
        break;
      case 0x4cf:
        uVar1 = 0x4b0;
        break;
      case 0x4d0:
        uVar1 = 0x4b2;
        break;
      case 0x4d1:
        uVar1 = 0x4b4;
        break;
      case 0x4d2:
        uVar1 = 0x4b7;
        break;
      case 0x4d3:
        uVar1 = 0x4bb;
        break;
      case 0x4d4:
        uVar1 = 0x4c7;
        break;
      case 0x607:
        uVar1 = 0x5eb;
        break;
      case 0x608:
        uVar1 = 0x5ed;
        break;
      case 0x609:
        uVar1 = 0x5fe;
        break;
      case 0x60a:
        uVar1 = 0x5ff;
        break;
      case 0x60b:
        uVar1 = 0x600;
        break;
      case 0x60c:
        uVar1 = 0x601;
        break;
      case 0x60d:
      case 0x60f:
        uVar1 = 0x602;
        break;
      case 0x60e:
      case 0x610:
        uVar1 = 0x603;
        break;
      case 0x611:
      case 0x613:
        uVar1 = 0x604;
        break;
      case 0x612:
      case 0x614:
        uVar1 = 0x605;
        break;
      case 0x615:
        uVar1 = 0x606;
        break;
      case 0x616:
        uVar1 = 0x5fb;
        break;
      case 0x617:
        uVar1 = 0x5fd;
        break;
      case 0x618:
        uVar1 = 0x5dc;
        break;
      case 0x619:
        uVar1 = 0x5dd;
        break;
      case 0x61a:
        uVar1 = 0x5de;
        break;
      case 0x61b:
        uVar1 = 0x5df;
        break;
      case 0x61c:
        uVar1 = 0x5e0;
        break;
      case 0x61d:
        uVar1 = 0x5e1;
        break;
      case 0x61e:
        uVar1 = 0x5e2;
        break;
      case 0x61f:
        uVar1 = 0x5e4;
        break;
      case 0x620:
        uVar1 = 0x5e3;
        break;
      case 0x621:
        uVar1 = 0x5e5;
        break;
      case 0x622:
        uVar1 = 0x5e6;
        break;
      case 0x623:
        uVar1 = 0x5e8;
        break;
      case 0x624:
        uVar1 = 0x5e7;
        break;
      case 0x625:
        uVar1 = 0x5e9;
        break;
      case 0x626:
        uVar1 = 0x5ea;
        break;
      case 0x627:
        uVar1 = 0x5ec;
        break;
      case 0x628:
        uVar1 = 0x5ee;
        break;
      case 0x629:
        uVar1 = 0x5f0;
        break;
      case 0x62a:
        uVar1 = 0x5ef;
        break;
      case 0x62b:
        uVar1 = 0x5f1;
        break;
      case 0x62c:
        uVar1 = 0x5f3;
        break;
      case 0x62d:
        uVar1 = 0x5f5;
        break;
      case 0x62e:
        uVar1 = 0x5f7;
        break;
      case 0x62f:
        uVar1 = 0x5f9;
      }
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
