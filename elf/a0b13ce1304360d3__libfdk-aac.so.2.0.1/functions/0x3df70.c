// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0003dd10、FUN_0003b138、FUN_000a8b30，操作全局量 LAB_0003e054、LAB_0003e032，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003df70
// 地址：0x3df70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003df70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  float fVar4;
  undefined1 auStack_e8 [4];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_6c;
  undefined4 local_68;

  fVar4 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar4 * 2.34375e-05 * 0.0009765625;
  if (fVar4 < 0.0) {
    fVar4 = fVar4 * 2.1474836e+09 - 0.5;
    if (-2.1474836e+09 < fVar4) goto LAB_0003e054;
    uVar1 = 0x80000000;
  }
  else {
    fVar4 = fVar4 * 2.1474836e+09 + 0.5;
    if (2.1474836e+09 <= fVar4) {
      uVar1 = 0x7fffffff;
    }
    else {
LAB_0003e054:
      uVar1 = (undefined4)(longlong)fVar4;
    }
  }
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = param_4;
  *(undefined4 *)(param_1 + 0x9c) = param_5;
  *(undefined4 *)(param_1 + 0xa0) = param_6;
  *(undefined1 *)(param_1 + 0xa4) = param_8;
  iVar2 = FUN_0003dd10(param_1);
  if (iVar2 != 0) {
LAB_0003e032:
    return 0xffffffff;
  }
  iVar2 = FUN_0003b138(param_6,param_7,auStack_e8);
  if (iVar2 != 0) {
    return 0xfffffffe;
  }
  puVar3 = (undefined4 *)(param_1 + 0xac);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0xffffffff;
  } while (puVar3 != (undefined4 *)(param_1 + 0xd0));
  uVar1 = local_84;
  switch(param_6) {
  case 1:
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xb0) = local_cc;
    *(undefined4 *)(param_1 + 0xb4) = uStack_c8;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    *(undefined4 *)(param_1 + 200) = local_9c;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    *(undefined4 *)(param_1 + 0xc0) = local_9c;
    *(undefined4 *)(param_1 + 0xc4) = local_98;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    *(undefined4 *)(param_1 + 0xbc) = local_84;
    *(undefined4 *)(param_1 + 0xc0) = local_9c;
    *(undefined4 *)(param_1 + 0xc4) = local_98;
    break;
  case 7:
  case 0x22:
    *(undefined4 *)(param_1 + 0xb0) = local_9c;
    *(undefined4 *)(param_1 + 0xb4) = local_98;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    goto LAB_0003e07a;
  default:
    goto LAB_0003e032;
  case 0xb:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    *(undefined4 *)(param_1 + 0xbc) = local_6c;
    *(undefined4 *)(param_1 + 0xc0) = local_9c;
    *(undefined4 *)(param_1 + 0xc4) = local_98;
    *(undefined4 *)(param_1 + 200) = local_84;
    break;
  case 0xc:
  case 0x21:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    local_b4 = local_9c;
    local_b0 = local_98;
    goto LAB_0003e07a;
  case 0xe:
    *(undefined4 *)(param_1 + 0xb0) = local_b4;
    *(undefined4 *)(param_1 + 0xb4) = local_b0;
    *(undefined4 *)(param_1 + 0xb8) = local_cc;
    uVar1 = local_9c;
    local_80 = local_98;
    local_b4 = local_6c;
    local_b0 = local_68;
    local_6c = local_84;
LAB_0003e07a:
    *(undefined4 *)(param_1 + 0xbc) = local_6c;
    *(undefined4 *)(param_1 + 0xc0) = uVar1;
    *(undefined4 *)(param_1 + 0xc4) = local_80;
    *(undefined4 *)(param_1 + 0xcc) = local_b4;
    *(undefined4 *)(param_1 + 0xd0) = local_b0;
  }
  *(undefined4 *)(param_1 + 0xd8) = 0xef200000;
  *(undefined4 *)(param_1 + 0xd4) = 0xef200000;
  *(undefined4 *)(param_1 + 0xa8) = local_e4;
  *(undefined4 *)(param_1 + 0xac) = local_e0;
  FUN_000a8b30(param_1 + 0xdc,8);
  FUN_000a8b30(param_1 + 0xe4,8);
  FUN_000a8b30(param_1 + 0xec,8);
  FUN_000a8b30(param_1 + 0xf8,8);
  FUN_000a8b30(param_1 + 0x100,0x80);
  return 0;
}
