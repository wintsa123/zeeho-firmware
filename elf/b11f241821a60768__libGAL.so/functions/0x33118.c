// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055554，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033118
// 地址：0x33118
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033118(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  puVar4 = (uint *)(param_3 + -4);
  DAT_00055554 = DAT_00055554 + 1;
  iVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar4 = puVar4 + 1;
      uVar2 = *puVar4;
      uVar6 = uVar2 & 0xff;
      uVar5 = uVar2 >> 8 & 0xff;
      uVar1 = uVar2 >> 0x10 & 0xff;
      switch(param_1) {
      case 0xcb:
      case 0xcc:
        uVar1 = uVar2 >> 8 & 0xf0 | (uVar2 >> 0x1c) << 0xc | uVar6 >> 4 | (uVar1 >> 4) << 8;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0xcd:
      case 0xe1:
        uVar1 = uVar2 & 0xf0 | uVar2 >> 0x1c | (uVar1 >> 4) << 0xc | (uVar5 >> 4) << 8;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0xce:
      case 0xcf:
        uVar1 = uVar6 >> 3 | (uVar2 >> 0x1f) << 0xf | (uVar1 >> 3) << 10 | (uVar5 >> 3) << 5;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0xd0:
      case 0xe0:
        uVar1 = uVar2 >> 0x1f | (uVar6 >> 3) << 1 | (uVar1 >> 3) << 0xb | (uVar5 >> 3) << 6;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0xd1:
        uVar2 = (uVar5 >> 2) << 5 | (uVar1 >> 3) << 0xb | uVar6 >> 3;
        uVar2 = uVar2 | uVar2 << 0x10;
      case 0xd3:
      case 0xd4:
        *(uint *)(param_4 + iVar3 * 4) = uVar2;
        break;
      default:
        DAT_00055554 = DAT_00055554 + 1;
        return 0xfffffff3;
      case 0xd5:
      case 0xdf:
        *(uint *)(param_4 + iVar3 * 4) =
             uVar2 >> 0x18 | uVar6 << 8 | (uVar2 >> 0x10) << 0x18 | uVar5 << 0x10;
        break;
      case 300:
      case 0x13d:
        uVar1 = uVar2 >> 8 & 0xf0 | (uVar2 >> 0x1c) << 0xc | uVar1 >> 4 | (uVar6 >> 4) << 8;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0x12d:
      case 0x13e:
        uVar1 = uVar1 >> 3 | (uVar6 >> 3) << 10 | (uVar2 >> 0x1f) << 0xf | (uVar5 >> 3) << 5;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0x12e:
        uVar1 = uVar1 >> 3 | (uVar6 >> 3) << 0xb | (uVar5 >> 2) << 5;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0x131:
      case 0x132:
        *(uint *)(param_4 + iVar3 * 4) = uVar2 & 0xff000000 | uVar1 | uVar6 << 0x10 | uVar5 << 8;
        break;
      case 0x139:
      case 0x13f:
        uVar1 = uVar2 >> 0x10 & 0xf0 | uVar2 >> 0x1c | (uVar6 >> 4) << 0xc | (uVar5 >> 4) << 8;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0x13a:
      case 0x140:
        uVar1 = uVar2 >> 0x1f | (uVar6 >> 3) << 0xb | (uVar1 >> 3) << 1 | (uVar5 >> 3) << 6;
        *(uint *)(param_4 + iVar3 * 4) = uVar1 | uVar1 << 0x10;
        break;
      case 0x13b:
      case 0x13c:
        *(uint *)(param_4 + iVar3 * 4) =
             uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
  }
  DAT_00055554 = DAT_00055554 + 1;
  return 0;
}
