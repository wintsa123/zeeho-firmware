// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41507d2c、FUN_415079dc、FUN_41508c80、operator_new、FUN_41506f72，使用字符串 "unexpected end"，并访问全局量 LAB_41508854，按多分支选择处理路径。
// 名称：FUN_41508838
// 地址：0x41508838
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508838(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;

  uVar5 = *(uint *)(param_1 + 0x78);
  if ((uVar5 & 0x10000) != 0) {
    FUN_41507d2c(param_2);
    goto LAB_41508854;
  }
  *(undefined1 *)(param_1 + 0x2d) = 0;
  switch(uVar5) {
  case 1:
    uVar2 = 1;
    break;
  case 2:
  case 3:
    uVar2 = FUN_415079dc();
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    FUN_41508c80(param_1,param_2);
    if (*(int *)(param_1 + 0x78) == 6) goto LAB_41508854;
    pcVar6 = "unexpected end";
    goto LAB_41508970;
  case 4:
  case 5:
    puVar3 = operator_new(0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined1 *)(param_1 + 0x34);
    *puVar3 = 0;
    puVar3[0xc] = uVar2;
    *(undefined1 *)(puVar3 + 0xd) = uVar1;
    puVar3[1] = QArrayData::shared_null;
    puVar3[2] = QArrayData::shared_null;
    puVar3[5] = QArrayData::shared_null;
    puVar3[8] = QArrayData::shared_null;
    puVar3[9] = QArrayData::shared_null;
    puVar3[10] = QArrayData::shared_null;
    puVar3[0x12] = QArrayData::shared_null;
    puVar3[0x14] = QArrayData::shared_null;
    puVar3[0x1a] = 0;
    puVar3[0x1d] = QArrayData::shared_null;
    FUN_41506f72();
    iVar4 = FUN_415084b2(puVar3,*(int *)(param_1 + 0x54) +
                                (*(int *)(param_1 + 0x5c) + 0x7fffffff) * 2,
                         (*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) + 1);
    if (iVar4 < 0) {
      FUN_4150694c(param_1,"bad lookahead syntax");
    }
    else {
      FUN_41506374(param_1);
    }
    uVar2 = FUN_41507034(param_1,puVar3,uVar5 == 5);
    FUN_41507f1e(param_2,uVar2);
    iVar4 = FUN_415079dc(param_1);
    *(int *)(param_1 + 0x78) = iVar4;
    if (iVar4 == 6) goto LAB_41508854;
    pcVar6 = "bad lookahead syntax";
    goto LAB_41508970;
  default:
    if ((int)(uVar5 << 0xe) < 0) {
      FUN_41507dc8(param_2,uVar5 ^ 0x20000);
      goto LAB_41508854;
    }
    pcVar6 = "disabled feature used";
    goto LAB_41508970;
  case 7:
    FUN_41507e58(param_2,*(undefined4 *)(param_1 + 0x68));
    goto LAB_41508854;
  case 8:
    uVar2 = 2;
    break;
  case 9:
    pcVar6 = "bad repetition syntax";
LAB_41508970:
    FUN_4150694c(param_1,pcVar6);
    goto LAB_41508854;
  case 0xb:
    uVar2 = 4;
    break;
  case 0xc:
    uVar2 = 8;
  }
  FUN_41507f1e(param_2,uVar2);
LAB_41508854:
  uVar2 = FUN_415079dc(param_1);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  return;
}
