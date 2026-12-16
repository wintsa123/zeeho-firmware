// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031104、FUN_000310a8、FUN_00031e04，操作全局量 LAB_000320a2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00031f78
// 地址：0x31f78
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00031f78(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (*(short *)(param_1 + 4) == 0xff) {
switchD_00031f9e_caseD_2:
    return (uint)*(ushort *)(param_1 + 0xc);
  }
  iVar6 = *(int *)(param_1 + 0x20);
  switch(*(undefined2 *)(param_1 + 2)) {
  case 1:
    return 4;
  case 2:
  case 5:
  case 0xc:
  case 0x27:
    uVar4 = FUN_00031104(iVar6 + 4,uVar7);
    return uVar4;
  default:
    goto switchD_00031f9e_caseD_2;
  case 6:
    sVar1 = FUN_00031104(iVar6 + 4,uVar7);
    sVar2 = FUN_00031104(iVar6 + 0x104,uVar7);
    uVar3 = sVar2 + sVar1 + 0x14;
    break;
  case 0xd:
    return (uint)*(byte *)(iVar6 + (uint)*(byte *)(iVar6 + 4) + 5) + *(byte *)(iVar6 + 4) + 2;
  case 0xf:
  case 0x12:
  case 0x15:
  case 0x24:
    sVar1 = FUN_00031104(iVar6 + 6,uVar7);
    goto LAB_000320a2;
  case 0x11:
    sVar1 = FUN_00031104(iVar6 + 4,uVar7);
    sVar2 = FUN_00031104(iVar6 + 0x104,uVar7);
    uVar3 = sVar2 + sVar1;
    break;
  case 0x1a:
    sVar2 = FUN_00031104(iVar6 + 6,uVar7);
    sVar1 = FUN_00031104(iVar6 + 0x106,uVar7);
    sVar1 = sVar1 + sVar2;
LAB_000320a2:
    uVar3 = sVar1 + 2;
    break;
  case 0x1c:
    return 0x10;
  case 0x21:
    sVar1 = FUN_00031104(iVar6 + 10,uVar7);
    uVar3 = sVar1 + 6;
    break;
  case 0x2f:
    sVar1 = FUN_000310a8(iVar6 + 4,iVar6 + 0x104);
    iVar5 = FUN_00031e04(param_1,0x2f);
    if (iVar5 == 0) {
      sVar2 = *(short *)(param_1 + 0xc) - sVar1;
      if (param_2 != 0) {
        sVar1 = 2;
      }
      uVar3 = sVar2 + sVar1;
    }
    else {
      sVar2 = FUN_00031104(iVar6 + 4,uVar7);
      uVar3 = (sVar2 + *(short *)(param_1 + 0xc)) - sVar1;
    }
  }
  return (uint)uVar3;
}
