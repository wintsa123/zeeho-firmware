// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee40e
// 地址：0x2ee40e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee40e(int *param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r10;
  int unaff_r11;
  int unaff_lr;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_000000ec;

  do {
    puVar1 = unaff_r10;
    do {
      unaff_r5 = unaff_r5 + 1;
      uVar2 = *unaff_r5;
      unaff_r10 = puVar1;
      if (uVar2 != 0) {
        unaff_r6 = unaff_r6 + uVar2;
        unaff_r4 = unaff_r4 << (uVar2 & 0xff) |
                   (uint)((ulonglong)
                          (uint)(*param_1 + *(int *)(in_stack_0000000c + unaff_r7 + param_2 * 4)) *
                          (ulonglong)*(uint *)(in_stack_00000014 + unaff_r7 + param_2 * 4) >> 0x20);
        if (0xf < unaff_r6) {
          uVar2 = unaff_r6 - 8;
          unaff_r6 = unaff_r6 - 0x10;
          unaff_r10 = puVar1 + 2;
          *puVar1 = (char)(unaff_r4 >> (uVar2 & 0xff));
          puVar1[1] = (char)(unaff_r4 >> (unaff_r6 & 0xff));
        }
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      puVar1 = unaff_r10;
    } while (param_2 != 4);
    unaff_r7 = unaff_r7 + 0x20;
    if (unaff_r7 == 0x40) {
      unaff_r11 = unaff_r11 + 1;
      if ((int)(uint)*(byte *)(in_stack_00000008 + 2) <= unaff_r11) {
        if (7 < unaff_r6) {
          puVar1 = unaff_r10 + -1;
          uVar2 = unaff_r6;
          do {
            uVar2 = uVar2 - 8;
            puVar1 = puVar1 + 1;
            *puVar1 = (char)(unaff_r4 >> (uVar2 & 0xff));
          } while (7 < uVar2);
          uVar2 = unaff_r6 - 8;
          unaff_r6 = unaff_r6 & 7;
          unaff_r10 = unaff_r10 + (uVar2 >> 3) + 1;
        }
        puVar1 = unaff_r10;
        if (unaff_r6 != 0) {
          puVar1 = unaff_r10 + 1;
          *unaff_r10 = (char)(unaff_r4 << (8 - unaff_r6 & 0xff));
        }
        if (in_stack_000000ec != *in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail((int)puVar1 - in_stack_00000018);
        }
        return;
      }
      unaff_r7 = 0;
      unaff_lr = unaff_r11 * 0x40 + 0x60;
    }
    param_2 = 0;
    unaff_r5 = (uint *)(unaff_r7 + -4 + in_stack_00000010);
    param_1 = (int *)(unaff_lr + unaff_r7 + in_stack_00000008);
  } while( true );
}
