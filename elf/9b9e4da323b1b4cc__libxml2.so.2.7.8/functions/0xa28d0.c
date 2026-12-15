// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a2962，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a28d0
// 地址：0xa28d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined1 * FUN_000a28d0(undefined1 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  *param_1 = 0x26;
  param_1[1] = 0x23;
  param_1[2] = 0x78;
  if ((int)param_2 < 0x10) {
    param_1 = param_1 + 3;
  }
  else if ((int)param_2 < 0x100) {
    param_1 = param_1 + 4;
  }
  else if ((int)param_2 < 0x1000) {
    param_1 = param_1 + 5;
  }
  else if ((int)param_2 < 0x10000) {
    param_1 = param_1 + 6;
  }
  else if ((int)param_2 < 0x100000) {
    param_1 = param_1 + 7;
  }
  else {
    param_1 = param_1 + 8;
  }
  puVar2 = param_1;
  do {
    if (param_2 == 0) {
      param_1[1] = 0x3b;
      param_1[2] = 0;
      return param_1 + 2;
    }
    switch(param_2 & 0xf) {
    case 1:
      uVar1 = 0x31;
      goto LAB_000a2962;
    case 2:
      uVar1 = 0x32;
      goto LAB_000a2962;
    case 3:
      uVar1 = 0x33;
      goto LAB_000a2962;
    case 4:
      uVar1 = 0x34;
      goto LAB_000a2962;
    case 5:
      uVar1 = 0x35;
      goto LAB_000a2962;
    case 6:
      uVar1 = 0x36;
      goto LAB_000a2962;
    case 7:
      *puVar2 = 0x37;
      break;
    case 8:
      *puVar2 = 0x38;
      break;
    case 9:
      *puVar2 = 0x39;
      break;
    case 10:
      *puVar2 = 0x41;
      break;
    case 0xb:
      *puVar2 = 0x42;
      break;
    case 0xc:
      *puVar2 = 0x43;
      break;
    case 0xd:
      *puVar2 = 0x44;
      break;
    case 0xe:
      *puVar2 = 0x45;
      break;
    case 0xf:
      *puVar2 = 0x46;
      break;
    default:
      uVar1 = 0x30;
LAB_000a2962:
      *puVar2 = uVar1;
    }
    param_2 = (int)param_2 >> 4;
    puVar2 = puVar2 + -1;
  } while( true );
}
