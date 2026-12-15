// 功能：QRinput_Struct_insertStructuredAppendHeaders：为结构化输入各段在段链表头部插入模式 4（结构化追加）3 字节头：{序号,总段数,parity}，超过 16 段返回错误。
// 名称：QRinput_Struct_insertStructuredAppendHeaders
// 地址：0x17b560
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
QRinput_Struct_insertStructuredAppendHeaders(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_24;
  undefined4 uStack_20;

  iVar10 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  if (*(int *)(param_1 + 4) < 0) {
    bVar4 = 0;
    for (piVar6 = *(int **)(param_1 + 8); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
      bVar2 = FUN_0017a948(*(undefined4 *)(*piVar6 + 8));
      bVar4 = bVar4 ^ bVar2;
    }
    QRinput_Struct_setParity(param_1,bVar4);
  }
  iVar7 = 0;
  piVar5 = *(int **)(param_1 + 8);
  for (piVar6 = piVar5; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
    iVar7 = iVar7 + 1;
  }
  iVar8 = 1;
  while( true ) {
    uVar1 = local_24;
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    iVar9 = *piVar5;
    if ((0x10 < iVar7) || (iVar8 == 0x11)) break;
    local_24._3_1_ = SUB41(uVar1,3);
    local_24._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 4),CONCAT11((char)iVar8,(char)iVar7));
    iVar3 = FUN_0017accc(4,3,&local_24,*(undefined1 *)(param_1 + 4),iVar10);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar8 = iVar8 + 1;
    piVar5 = (int *)piVar5[1];
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar9 + 8);
    *(int *)(iVar9 + 8) = iVar3;
  }
  piVar6 = __errno_location();
  *piVar6 = 0x16;
  return 0xffffffff;
}
