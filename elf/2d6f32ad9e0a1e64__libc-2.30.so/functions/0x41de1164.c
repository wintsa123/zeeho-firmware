// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41de1104，操作全局量 DAT_41e6467c、LAB_41de11d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41de1164
// 地址：0x41de1164
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de1164(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (99 < param_1) {
    return 0;
  }
  if (**(char **)(param_2 + 0xe0) == '\0') {
    return 0;
  }
  if (DAT_41e6467c == 0) {
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 == 0) goto LAB_41de11d6;
LAB_41de118c:
    if (*(int *)(iVar1 + 0x14) == 0) goto LAB_41de11d6;
LAB_41de1190:
    if (*(int *)(iVar1 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + param_1 * 4);
      goto LAB_41de1198;
    }
  }
  else {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 != 0) goto LAB_41de118c;
LAB_41de11d6:
    FUN_41de1104(param_2);
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 != 0) goto LAB_41de1190;
  }
  uVar2 = 0;
LAB_41de1198:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  return uVar2;
}
