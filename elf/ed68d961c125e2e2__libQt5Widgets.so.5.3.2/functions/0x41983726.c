// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987b4c、FUN_41982f10、QStyleOption::QStyleOption、FUN_41987930、FUN_4198293c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983726
// 地址：0x41983726
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41983726(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  QStyleOption aQStack_50 [48];
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar6 = param_1 + (param_2 + 0x2c) * 4;
  FUN_41987b4c(&local_60,iVar6);
  puVar1 = (undefined1 *)FUN_41982f10(param_1);
  local_5c[0] = *puVar1;
  local_58 = *(undefined4 *)(puVar1 + 4);
  local_54 = *(undefined4 *)(puVar1 + 8);
  QStyleOption::QStyleOption(aQStack_50,(QStyleOption *)(puVar1 + 0xc));
  uStack_20 = *(undefined4 *)(puVar1 + 0x3c);
  uStack_1c = *(undefined4 *)(puVar1 + 0x40);
  iVar5 = 0;
  while( true ) {
    if (*(int *)(local_60 + 0xc) - *(int *)(local_60 + 8) <= iVar5) break;
    iVar3 = *(int *)(local_60 + 8) + iVar5;
    iVar5 = iVar5 + 1;
    puVar4 = *(undefined4 **)(local_60 + iVar3 * 4 + 0x10);
    uVar2 = FUN_41987930(iVar6,*puVar4,puVar4[1]);
    FUN_4198293c(uVar2,local_5c);
  }
  QStyleOption::~QStyleOption(aQStack_50);
  FUN_41986a1a(&local_60);
  return;
}
