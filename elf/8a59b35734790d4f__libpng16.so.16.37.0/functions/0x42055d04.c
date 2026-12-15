// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_42055d74，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_42055d04
// 地址：0x42055d04
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

bool FUN_42055d04(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *param_4;
  uVar2 = *param_3;
  if (uVar4 < param_2) {
    puVar3 = (undefined1 *)((uVar4 - 1) + param_1);
    do {
      puVar3 = puVar3 + 1;
      switch(*puVar3) {
      case 0x2b:
        uVar1 = 4;
        uVar5 = 4;
        break;
      default:
        goto switchD_42055d1c_caseD_2c;
      case 0x2d:
        uVar1 = 4;
        uVar5 = 0x84;
        break;
      case 0x2e:
        uVar1 = 0x10;
        uVar5 = 0x10;
        break;
      case 0x30:
        uVar1 = 8;
        uVar5 = 8;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar1 = 8;
        uVar5 = 0x108;
        break;
      case 0x45:
      case 0x65:
        uVar1 = 0x20;
        uVar5 = 0x20;
      }
      switch(uVar2 & 3 | uVar1) {
      case 4:
        if ((uVar2 & 0x3c) != 0) goto switchD_42055d1c_caseD_2c;
        uVar2 = uVar2 | uVar5;
        break;
      default:
        goto switchD_42055d1c_caseD_2c;
      case 6:
        if ((uVar2 & 0x3c) != 0) goto switchD_42055d1c_caseD_2c;
        uVar2 = uVar2 | 4;
        break;
      case 8:
        if ((int)(uVar2 << 0x1b) < 0) {
          uVar2 = uVar2 & 0x1c0 | 0x11;
        }
      case 9:
        uVar2 = uVar5 | uVar2 | 0x40;
        break;
      case 10:
        uVar2 = uVar2 | 0x48;
        break;
      case 0x10:
        if ((int)(uVar2 << 0x1b) < 0) goto switchD_42055d1c_caseD_2c;
        if ((int)(uVar2 << 0x1c) < 0) {
          uVar2 = uVar2 | uVar5;
        }
        else {
          uVar2 = uVar2 & 0x1c0 | uVar5 | 1;
        }
        break;
      case 0x20:
      case 0x21:
        uVar1 = 0;
        if ((uVar2 & 8) == 0) goto LAB_42055d74;
        uVar2 = uVar2 & 0x1c0 | 2;
      }
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
  }
switchD_42055d1c_caseD_2c:
  uVar1 = uVar2 & 8;
LAB_42055d74:
  *param_3 = uVar2;
  *param_4 = uVar4;
  return uVar1 != 0;
}
