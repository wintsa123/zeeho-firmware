// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000360f0、LAB_0001255a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000124f0
// 地址：0x124f0
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000124f0(undefined1 *param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;

  if (param_2 == 0) {
    *param_1 = 0;
    return;
  }
  uVar2 = param_3 - 1;
  uVar3 = 0;
  puVar8 = &DAT_000360f0;
  do {
    while( true ) {
      puVar8 = puVar8 + 1;
      pcVar4 = (char *)*puVar8;
      if (pcVar4 == (char *)0x0) goto LAB_0001255a;
      if ((int)(param_2 << 0x1f) < 0) break;
LAB_00012506:
      param_2 = param_2 >> 1;
      if (param_2 == 0) goto LAB_0001255a;
    }
    bVar1 = uVar3 < uVar2;
    if (uVar3 != 0 && uVar3 < uVar2) {
      uVar6 = uVar3 + 1;
      param_1[uVar3] = 0x20;
      uVar3 = uVar6;
      if (uVar6 < uVar2) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    cVar5 = *pcVar4;
    if (cVar5 == '\0') {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00012506;
    pcVar7 = param_1 + (uVar3 - 1);
    do {
      pcVar7 = pcVar7 + 1;
      *pcVar7 = cVar5;
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 1;
      cVar5 = *pcVar4;
    } while ((cVar5 == '\0' || uVar3 <= uVar2) && (cVar5 != '\0' && uVar2 != uVar3));
    param_2 = param_2 >> 1;
  } while (param_2 != 0);
LAB_0001255a:
  param_1[uVar3] = 0;
  return;
}
