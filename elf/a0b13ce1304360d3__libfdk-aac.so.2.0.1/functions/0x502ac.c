// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050194、FUN_000501ec，操作全局量 LAB_00050328，根据条件分支处理，包含循环遍历。
// 名称：FUN_000502ac
// 地址：0x502ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000502ac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 *in_stack_00000034;
  undefined4 *in_stack_00000038;
  uint local_c [3];

  local_c[1] = param_3;
  local_c[2] = param_4;
  uVar7 = param_2 >> 8 & 0xff;
  pcVar5 = (char *)*in_stack_00000038;
  local_c[0] = param_2;
  if (uVar7 != 0) {
    bVar1 = false;
    uVar6 = 1;
    do {
      if (local_c[uVar6] == 0) {
        iVar2 = FUN_00050194(*in_stack_00000034,pcVar5);
      }
      else {
        iVar2 = FUN_000501ec(param_1);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      pcVar5 = (char *)*in_stack_00000038;
      if (*pcVar5 != '\0') {
        puVar3 = (undefined1 *)*in_stack_00000034;
        bVar1 = true;
        *in_stack_00000034 = pcVar5;
        *in_stack_00000038 = puVar3;
        *puVar3 = 0;
        pcVar5 = (char *)*in_stack_00000038;
      }
      bVar9 = uVar6 != uVar7;
      uVar6 = uVar6 + 1;
    } while (bVar9);
    if (bVar1) goto LAB_00050328;
  }
  if (uVar7 < (param_2 & 0xff)) {
    puVar8 = local_c + uVar7 + 1;
    do {
      if (*puVar8 == 0) {
        iVar2 = FUN_00050194(*in_stack_00000034,pcVar5);
      }
      else {
        iVar2 = FUN_000501ec(param_1);
      }
      uVar7 = uVar7 + 1;
      if (iVar2 != 0) {
        return iVar2;
      }
      pcVar5 = (char *)*in_stack_00000038;
      if (*pcVar5 != '\0') {
        puVar3 = (undefined1 *)*in_stack_00000034;
        *in_stack_00000034 = pcVar5;
        *in_stack_00000038 = puVar3;
        *puVar3 = 0;
        pcVar5 = (char *)*in_stack_00000038;
        break;
      }
      puVar8 = puVar8 + 1;
    } while (uVar7 != (param_2 & 0xff));
  }
LAB_00050328:
  uVar4 = *in_stack_00000034;
  *in_stack_00000034 = pcVar5;
  *in_stack_00000038 = uVar4;
  return 0;
}
