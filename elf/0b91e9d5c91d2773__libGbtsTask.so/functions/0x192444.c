// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00192444
// 地址：0x192444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00192444(undefined1 param_1,undefined1 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,int param_6)

{
  char cVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined1 unaff_r7;
  undefined1 unaff_lr;

  *(undefined1 *)(unaff_r4 + 2) = param_2;
  do {
    cVar1 = (char)param_4;
    if ((int)((*(uint *)(unaff_r5 + 0x40) >> (param_4 & 0xff)) << 0x1f) < 0) {
      *(char *)(unaff_r4 + param_3) = cVar1;
      uVar2 = param_3 + 1;
      param_3 = param_3 + 2 & 0xffff;
      *(undefined1 *)(unaff_r4 + (uVar2 & 0xffff)) = param_1;
    }
    if ((int)((*(uint *)(unaff_r5 + 0x44) >> (param_4 & 0xff)) << 0x1f) < 0) {
      *(char *)(unaff_r4 + param_3) = cVar1 + ' ';
      uVar2 = param_3 + 1;
      param_3 = param_3 + 2 & 0xffff;
      *(undefined1 *)(unaff_r4 + (uVar2 & 0xffff)) = param_1;
    }
    if ((int)((*(uint *)(unaff_r5 + 0x48) >> (param_4 & 0xff)) << 0x1f) < 0) {
      *(char *)(unaff_r4 + param_3) = cVar1;
      uVar2 = param_3 + 1;
      param_3 = param_3 + 2 & 0xffff;
      *(undefined1 *)(unaff_r4 + (uVar2 & 0xffff)) = unaff_lr;
    }
    if ((int)((*(uint *)(unaff_r5 + 0x4c) >> (param_4 & 0xff)) << 0x1f) < 0) {
      *(char *)(unaff_r4 + param_3) = cVar1;
      uVar2 = param_3 + 1;
      param_3 = param_3 + 2 & 0xffff;
      *(undefined1 *)(unaff_r4 + (uVar2 & 0xffff)) = unaff_r7;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x20);
  if (param_6 != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
