// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015a2bc
// 地址：0x15a2bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015a2bc(int param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar5;
  char *pcVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  *(char *)(param_1 + 0xb1) = (char)param_2;
  uVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x6c) == 0) {
    uVar6 = 2;
    uVar7 = 1;
    uVar10 = 2;
    uVar9 = 1;
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0x11;
    }
    uVar6 = 3;
    uVar7 = 2;
    uVar10 = 3;
    uVar9 = 2;
    *(undefined1 *)(param_1 + 0xb2) = uVar2;
  }
  uVar3 = *(int *)(param_1 + 100) + 1;
  bVar11 = uVar3 != 0;
  if (bVar11) {
    *(undefined1 *)(uVar7 + param_1 + 0xb1) = 0x14;
    uVar7 = uVar6;
    uVar6 = uVar3;
    uVar3 = 0x14;
  }
  else {
    uVar3 = uVar1;
  }
  iVar8 = *(int *)(param_1 + 0xd4);
  if (bVar11) {
    uVar6 = uVar10 + 1;
    uVar9 = uVar10;
    uVar10 = uVar3;
  }
  if (bVar11) {
    uVar10 = uVar6;
  }
  *(undefined1 *)(uVar7 + param_1 + 0xb1) = 0x16;
  uVar7 = uVar6;
  if (iVar8 != 0) {
    uVar7 = uVar9 + 2;
    *(undefined1 *)(param_1 + uVar6 + 0xb1) = 0x1a;
    uVar10 = uVar7;
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    iVar8 = uVar7 + param_1;
    uVar7 = uVar10 + 1 & 0xff;
    *(undefined1 *)(iVar8 + 0xb1) = 0x1e;
    uVar10 = uVar7;
  }
  uVar6 = uVar10 + 1 & 0xff;
  *(undefined1 *)(uVar7 + param_1 + 0xb1) = 0x17;
  if (param_3 != 0) {
    pcVar5 = param_4;
    do {
      pcVar4 = pcVar5 + 1;
      if (*pcVar5 != '\0') {
        iVar8 = param_1 + uVar6;
        uVar6 = uVar6 + 1 & 0xff;
        *(char *)(iVar8 + 0xb1) = *pcVar5;
      }
      pcVar5 = pcVar4;
    } while (pcVar4 != param_4 + param_3);
  }
  uVar10 = __stack_chk_guard;
  *(char *)(param_1 + 0xb0) = (char)uVar6;
  if (uVar1 != uVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
