// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee7d6
// 地址：0x2ee7d6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee7d6(undefined4 param_1,uint param_2,int *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int *unaff_lr;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_000000ec;

  do {
    puVar1 = unaff_r5 + 2;
    *unaff_r5 = (char)(unaff_r4 >> (param_2 & 0xff));
    unaff_r5[1] = (char)(unaff_r4 >> (unaff_r6 & 0xff));
    do {
      do {
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        if (param_4 == 4) {
          unaff_r7 = unaff_r7 + 1;
          param_3 = unaff_lr + 0x10;
          if ((int)(uint)*(byte *)(unaff_r10 + 2) <= unaff_r7) {
            if (7 < unaff_r6) {
              puVar2 = unaff_r5 + 1;
              uVar3 = unaff_r6;
              do {
                uVar3 = uVar3 - 8;
                puVar2 = puVar2 + 1;
                *puVar2 = (char)(unaff_r4 >> (uVar3 & 0xff));
              } while (7 < uVar3);
              uVar3 = unaff_r6 - 8;
              unaff_r6 = unaff_r6 & 7;
              puVar1 = puVar1 + (uVar3 >> 3) + 1;
            }
            puVar2 = puVar1;
            if (unaff_r6 != 0) {
              puVar2 = puVar1 + 1;
              *puVar1 = (char)(unaff_r4 << (8 - unaff_r6 & 0xff));
            }
            if (in_stack_000000ec != *in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail((int)puVar2 - in_stack_00000018);
            }
            return;
          }
          param_4 = 0;
          unaff_lr = param_3;
        }
        uVar3 = *(uint *)(in_r12 + param_4 * 4);
      } while (uVar3 == 0);
      unaff_r6 = unaff_r6 + uVar3;
      unaff_r4 = unaff_r4 << (uVar3 & 0xff) |
                 (uint)((ulonglong)(uint)(*param_3 + *(int *)(unaff_r8 + param_4 * 4)) *
                        (ulonglong)*(uint *)(unaff_r9 + param_4 * 4) >> 0x20);
    } while (unaff_r6 < 0x10);
    param_2 = unaff_r6 - 8;
    unaff_r6 = unaff_r6 - 0x10;
    unaff_r5 = puVar1;
  } while( true );
}
