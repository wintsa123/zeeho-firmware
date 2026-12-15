// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbb48、__stack_chk_fail，操作全局量 DAT_0047f2a8、LAB_001bc088，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bc010
// 地址：0x1bc010
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bc010(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;

  iVar2 = __stack_chk_guard;
  bVar1 = *(short *)(param_1 + 0x1a) == 0;
  if (DAT_0047f2a8 != (int *)0x0) {
    piVar5 = DAT_0047f2a8;
    do {
      while ((short)piVar5[2] != *(short *)(param_1 + 0x1c)) {
        if (*(short *)(param_1 + 0x1a) != (short)piVar5[2]) {
          if (((*(byte *)(piVar5 + 4) & 7) != 1) || (!bVar1)) break;
          if (*(short *)(param_1 + 0x1c) == 0) {
            iVar3 = 7;
          }
          else if (*(char *)(param_1 + 0x32) == '\0') {
            iVar3 = 1;
          }
          else {
            iVar3 = 7;
          }
          piVar4 = (int *)piVar5[1];
          if (piVar4 == (int *)0x0) {
LAB_001bc088:
            iVar3 = FUN_001bbb48(param_1,piVar5);
            if (iVar3 != 0) {
              *(short *)(param_1 + 0x1a) = (short)piVar5[2];
              uVar6 = 1;
              goto LAB_001bc058;
            }
            goto LAB_001bc056;
          }
          do {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_001bc088;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        piVar5 = (int *)*piVar5;
        bVar1 = true;
        if (piVar5 == (int *)0x0) goto LAB_001bc056;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
LAB_001bc056:
  uVar6 = 0;
LAB_001bc058:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
