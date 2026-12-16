// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055554、LAB_00033422，按多分支选择处理路径，读写参数对象字段，使用常量 0xffff、0x140、0x2bd。
// 名称：FUN_00033368
// 地址：0x33368
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033368(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = (param_2 & 0xffff) >> 8;
  iVar5 = DAT_00055554 + 1;
  uVar2 = param_2 >> 0x18;
  if (0x140 < param_1) {
    if (param_1 == 0x2bd) {
      DAT_00055554 = iVar5;
      *param_3 = uVar2;
      goto LAB_00033422;
    }
switchD_0003339c_caseD_d2:
    DAT_00055554 = DAT_00055554 + 2;
    return 0xfffffff3;
  }
  if (param_1 < 0xcb) goto switchD_0003339c_caseD_d2;
  uVar3 = param_2 >> 0x10;
  uVar4 = param_2 >> 0x10;
  switch(param_1) {
  case 0xcb:
  case 0xcc:
    DAT_00055554 = iVar5;
    *param_3 = (uVar2 & 0xf) << 0xc | param_2 & 0xf | (uVar4 & 0xf) << 8 | (uVar1 & 0xf) << 4;
    break;
  case 0xcd:
  case 0xe1:
    uVar3 = (param_2 & 0xf) << 4;
    uVar4 = (uVar4 & 0xf) << 0xc;
    goto LAB_000334b6;
  case 0xce:
  case 0xcf:
    param_2 = param_2 & 0x1f;
    uVar3 = (uVar4 & 0x1f) << 10;
    goto LAB_00033476;
  case 0xd0:
  case 0xe0:
    DAT_00055554 = iVar5;
    *param_3 = uVar2 & 1 | (param_2 & 0x1f) << 1 | (uVar4 & 0x1f) << 0xb | (uVar1 & 0x1f) << 6;
    break;
  case 0xd1:
    DAT_00055554 = iVar5;
    *param_3 = param_2 & 0x1f | (uVar1 & 0x3f) << 5 | (uVar4 & 0x1f) << 0xb;
    break;
  default:
    goto switchD_0003339c_caseD_d2;
  case 0xd5:
  case 0xdf:
    DAT_00055554 = iVar5;
    *param_3 = uVar2 | (param_2 & 0xff) << 8 | uVar4 << 0x18 | uVar1 << 0x10;
    break;
  case 300:
  case 0x13d:
    DAT_00055554 = iVar5;
    *param_3 = (uVar2 & 0xf) << 0xc | (param_2 & 0xf) << 8 | uVar3 & 0xf | (uVar1 & 0xf) << 4;
    break;
  case 0x12d:
  case 0x13e:
    param_2 = (param_2 & 0x1f) << 10;
    uVar3 = uVar3 & 0x1f;
LAB_00033476:
    DAT_00055554 = iVar5;
    *param_3 = uVar3 | param_2 | (uVar2 & 1) << 0xf | (uVar1 & 0x1f) << 5;
    break;
  case 0x12e:
    DAT_00055554 = iVar5;
    *param_3 = (param_2 & 0x1f) << 0xb | uVar3 & 0x1f | (uVar1 & 0x3f) << 5;
    break;
  case 0x131:
  case 0x132:
    DAT_00055554 = iVar5;
    *param_3 = uVar4 & 0xff | (param_2 & 0xff) << 0x10 | param_2 & 0xff000000 | uVar1 << 8;
    break;
  case 0x139:
  case 0x13f:
    uVar3 = (param_2 & 0xf) << 0xc;
    uVar4 = (uVar4 & 0xf) << 4;
LAB_000334b6:
    DAT_00055554 = iVar5;
    *param_3 = uVar3 | uVar2 & 0xf | uVar4 | (uVar1 & 0xf) << 8;
    break;
  case 0x13a:
  case 0x140:
    DAT_00055554 = iVar5;
    *param_3 = (param_2 & 0x1f) << 0xb | uVar2 & 1 | (uVar4 & 0x1f) << 1 | (uVar1 & 0x1f) << 6;
    break;
  case 0x13b:
  case 0x13c:
    param_2 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
  case 0xd3:
  case 0xd4:
    DAT_00055554 = iVar5;
    *param_3 = param_2;
  }
LAB_00033422:
  DAT_00055554 = DAT_00055554 + 1;
  return 0;
}
