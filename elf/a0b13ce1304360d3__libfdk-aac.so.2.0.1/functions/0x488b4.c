// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050694、FUN_00052004，操作全局量 LAB_00052400，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000488b4
// 地址：0x488b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000488b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 unaff_r4;
  char *pcVar6;
  undefined4 unaff_r5;
  char *pcVar7;
  char *pcVar8;
  int iVar9;

  if (param_1 == 0) {
    return 0xffffd8f2;
  }
  switch(param_2) {
  case 0:
    return (int)*(short *)(param_1 + 0x4110);
  case 1:
    return (int)*(short *)(param_1 + 0x4112);
  default:
    return 0;
  case 10:
    cVar4 = '\0';
    break;
  case 0xb:
    cVar4 = '\x7f';
    break;
  case 0xc:
    iVar1 = FUN_00050694(*(undefined4 *)(param_1 + 0x10),1);
    iVar2 = FUN_00050694(*(undefined4 *)(param_1 + 0x10),0);
    if ((*(char *)(param_1 + 0x28) == '\0' &&
        (*(char *)(param_1 + 0x31b5) == '\0' && *(char *)(param_1 + 0x31b2) == '\0')) &&
        *(char *)(param_1 + 0x22) == '\0') {
      return 0;
    }
    return (uint)(iVar1 != 0 || iVar2 != 0);
  case 0xd:
    return (uint)*(byte *)(param_1 + 0x400d);
  }
  iVar1 = param_1 + 0x18;
  iVar2 = FUN_00052004(iVar1,1,param_3,param_4,unaff_r4,unaff_r5);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0;
    if (*(byte *)(param_1 + 0x28) != 0) {
      iVar9 = (uint)*(byte *)(param_1 + 0x28) * 0x1ec + iVar1;
      uVar3 = 0;
      do {
        if (*(byte *)(iVar1 + 0xcec) != 0) {
          pcVar6 = (char *)(iVar1 + 0xcec);
          pcVar8 = pcVar6 + *(byte *)(iVar1 + 0xcec);
          do {
            while ((pcVar6 = pcVar6 + 1, *pcVar6 == cVar4 && (*(byte *)(iVar1 + 0xecb) != 0))) {
              pcVar5 = (char *)(iVar1 + 0xecb);
              pcVar7 = pcVar5 + *(byte *)(iVar1 + 0xecb);
              do {
                pcVar5 = pcVar5 + 1;
                if (1 < *(byte *)(*pcVar5 * 0x26 + iVar2 + 0x182)) {
                  uVar3 = 1;
                }
              } while (pcVar5 != pcVar7);
              if (pcVar6 == pcVar8) goto LAB_00052400;
            }
          } while (pcVar6 != pcVar8);
        }
LAB_00052400:
        iVar1 = iVar1 + 0x1ec;
      } while (iVar1 != iVar9);
    }
  }
  return uVar3;
}
