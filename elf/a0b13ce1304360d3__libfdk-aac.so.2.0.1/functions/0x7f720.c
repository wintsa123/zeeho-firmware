// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，操作全局量 DAT_000c0170、DAT_000c01b8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0007f720
// 地址：0x7f720
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0007f720(byte *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
            uint param_6,byte param_7,undefined4 param_8)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  *param_2 = (char)param_3;
  cVar2 = (char)param_6;
  param_2[2] = cVar2;
  param_2[3] = (char)param_5;
  iVar7 = param_4;
  if (param_3 == 1) {
    param_2[0x21] = 8;
    *(undefined **)(param_2 + 0x28) = &DAT_000c0170;
    *(undefined **)(param_2 + 0x2c) = &DAT_000c01b8;
    *(undefined **)(param_2 + 0x30) = &DAT_000c05b8;
    *(undefined **)(param_2 + 0x24) = &DAT_000c05bc;
    cVar3 = FUN_000a90b0(8,param_5,&DAT_000c05b8,&DAT_000c05bc,param_4);
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 0) {
        return 0;
      }
      return 1;
    }
    param_2[0x21] = 6;
    *(undefined **)(param_2 + 0x28) = &DAT_000c05c0;
    *(undefined **)(param_2 + 0x2c) = &DAT_000c05f8;
    *(undefined **)(param_2 + 0x30) = &DAT_000c08f8;
    *(undefined **)(param_2 + 0x24) = &DAT_000c08fc;
    cVar3 = FUN_000a90b0(0xc,param_5,&DAT_000c08f8,&DAT_000c08fc,param_4);
  }
  param_2[1] = param_7;
  bVar1 = param_1[3];
  param_1[3] = param_7;
  param_2[4] = (char)param_4;
  *(undefined4 *)(param_2 + 8) = param_8;
  if (0xd < param_4 - 3U) {
switchD_0007f798_caseD_5:
    return 1;
  }
  uVar6 = (&switchD_0007f798::switchdataD_0007f79c)[param_4 - 3U];
  switch(param_4) {
  case 3:
    *(undefined **)(param_2 + 0x10) = &DAT_000c0940;
    break;
  case 4:
    *(undefined **)(param_2 + 0x10) = &DAT_000c0938;
    break;
  default:
    goto switchD_0007f798_caseD_5;
  case 0xc:
    *(undefined **)(param_2 + 0x10) = &DAT_000c0920;
    break;
  case 0x10:
    *(undefined **)(param_2 + 0x10) = &DAT_000c0900;
  }
  cVar4 = '\0';
  if (param_1[1] != 0) {
    if (*param_1 == param_6) {
      cVar4 = '\x10' - bVar1;
    }
    else {
      cVar4 = '\0';
    }
  }
  param_2[0xc] = cVar4;
  cVar4 = FUN_000a90b0(8,param_5,uVar6,cVar4,iVar7);
  bVar1 = param_2[0x21];
  cVar5 = '\0';
  param_2[0x17] = cVar2;
  param_2[0x16] = cVar2 - cVar4;
  cVar2 = (cVar2 - cVar4) - cVar4;
  param_2[0x15] = cVar2;
  param_2[0x14] = cVar2 - cVar4;
  iVar7 = 0;
  do {
    iVar8 = iVar7 + 1;
    param_2[iVar7 + 0x18] = cVar5;
    cVar5 = cVar5 + cVar3;
    iVar7 = iVar8;
  } while (iVar8 <= (int)(uint)bVar1);
  return 0;
}
