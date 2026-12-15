// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dc28、FUN_000a90b0，操作全局量 UNK_000b951c、UNK_000b9534，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003dd10
// 地址：0x3dd10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dd10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  *(undefined4 *)(param_1 + 0x90) = param_2;
  *(undefined4 *)(param_1 + 0x94) = param_3;
  local_30 = 0x86666680;
  local_2c = 0xfd600000;
  iVar11 = param_1 + -4;
  while( true ) {
    uVar2 = local_2c;
    uVar3 = local_30;
    switch(param_2) {
    case 2:
      iVar6 = -0x40000000;
      local_34 = 0xc00000;
      uVar5 = 0xfea00000;
      uVar4 = 0xfae00000;
      uVar8 = 0xf9600000;
      uVar12 = 0xc0000000;
      uVar1 = 0x51ec;
      iVar7 = 0x1400000;
      uVar10 = 0x3000000;
      iVar9 = 1;
      local_38 = 0x1200000;
      break;
    case 3:
      iVar6 = -0x40000000;
      local_34 = 0x1800000;
      uVar4 = 0xfc200000;
      uVar8 = 0xf9200000;
      uVar12 = 0xc0000000;
      uVar1 = 0x51ec;
      iVar7 = 0x1400000;
      uVar10 = 0x3000000;
      uVar5 = 0xfe000000;
      iVar9 = 2;
      local_38 = 0x800000;
      uVar2 = 0xfcc00000;
      break;
    case 4:
      local_38 = 0x1200000;
      local_34 = 0x1800000;
      iVar7 = 0;
      uVar4 = 0xfae00000;
      uVar8 = 0xf7e00000;
      iVar6 = 0;
      uVar12 = 0xc0000000;
      uVar1 = 0x51ec;
      uVar10 = 0x1e00000;
      iVar9 = 3;
      uVar3 = 0xc0000000;
      uVar5 = local_2c;
      break;
    case 5:
      local_34 = 0x1e00000;
      uVar12 = 0x99999980;
      uVar4 = 0xfc200000;
      uVar8 = 0xf9c00000;
      uVar1 = 0x51ec;
      iVar7 = 0x1400000;
      uVar10 = 0x3000000;
      iVar6 = -0x40000000;
      iVar9 = 4;
      local_38 = 0x800000;
      uVar2 = 0xfcc00000;
      uVar5 = 0xfe000000;
      break;
    case 6:
      local_34 = 0x1e00000;
      uVar12 = 0x99999980;
      uVar4 = 0xfc200000;
      uVar1 = 0;
      iVar7 = 0x1400000;
      uVar10 = 0x3000000;
      iVar6 = -0x40000000;
      uVar8 = 0xfb000000;
      iVar9 = 5;
      local_38 = 0x800000;
      uVar2 = 0xfd800000;
      uVar5 = 0xfec00000;
      break;
    case 0xfffffffe:
    case 0:
    case 1:
      iVar6 = -0x40000000;
      uVar2 = 0xfcc00000;
      uVar4 = 0xfc200000;
      uVar8 = 0xfaa00000;
      uVar12 = 0xc0000000;
      uVar1 = 0x51ec;
      iVar7 = 0x1400000;
      uVar10 = 0x3000000;
      uVar5 = 0xfe000000;
      iVar9 = 0;
      local_34 = 0xc00000;
      local_38 = 0x800000;
      break;
    default:
      return 0xffffffff;
    }
    *(undefined4 *)(iVar11 + 4) = uVar8;
    *(undefined4 *)(iVar11 + 0x1c) = uVar5;
    *(int *)(iVar11 + 0x54) = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar6) >> 0x20) * -2;
    *(undefined4 *)(iVar11 + 0x2c) = uVar12;
    *(undefined4 *)(iVar11 + 0xc) = uVar4;
    *(undefined4 *)(iVar11 + 0x24) = local_38;
    *(undefined4 *)(iVar11 + 0x14) = uVar2;
    *(int *)(iVar11 + 0x34) = iVar6;
    *(undefined4 *)(iVar11 + 0x44) = local_34;
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(iVar11 + 0x3c) = uVar3;
    *(undefined4 *)(iVar11 + 0x4c) = uVar10;
    uVar2 = FUN_0003dc28(uVar1,uVar2,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    iVar6 = iVar9 * 4;
    *(undefined4 *)(iVar11 + 0x5c) = uVar2;
    uVar2 = FUN_0003dc28(*(undefined4 *)(&UNK_000b951c + iVar9 * 4),uVar3,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(iVar11 + 100) = uVar2;
    uVar2 = FUN_0003dc28(*(undefined4 *)(&UNK_000b9534 + iVar6),uVar3,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(iVar11 + 0x6c) = uVar2;
    uVar2 = FUN_0003dc28(*(undefined4 *)(&UNK_000b954c + iVar6),uVar3,uVar5);
    iVar7 = *(int *)(&UNK_000b9564 + iVar6);
    uVar3 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar11 + 0x74) = uVar2;
    uVar2 = FUN_000a90b0(iVar7 << 8,uVar3);
    uVar3 = *(undefined4 *)(&UNK_000b957c + iVar6);
    uVar5 = *(undefined4 *)(&UNK_000b9594 + iVar6);
    *(undefined4 *)(iVar11 + 0xe0) = 0;
    *(undefined4 *)(iVar11 + 0x84) = uVar3;
    *(undefined4 *)(iVar11 + 0x8c) = uVar5;
    *(undefined4 *)(iVar11 + 0x7c) = uVar2;
    if (iVar11 == param_1) break;
    param_2 = *(undefined4 *)(iVar11 + 0x98);
    iVar11 = iVar11 + 4;
  }
  return 0;
}
