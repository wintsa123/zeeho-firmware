// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee42a
// 地址：0x2ee42a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee42a(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 int *param_12)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint unaff_r4;
  uint uVar4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r10;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  int in_stack_000000ec;

  do {
    uVar4 = unaff_r4 |
            (uint)((ulonglong)(uint)(*param_1 + *(int *)(in_r12 + param_2 * 4)) * (ulonglong)param_4
                  >> 0x20);
    puVar3 = unaff_r10;
    if ((bool)in_CY && !(bool)in_ZR) {
      uVar2 = unaff_r6 - 8;
      unaff_r6 = unaff_r6 - 0x10;
      puVar3 = unaff_r10 + 2;
      *unaff_r10 = (char)(uVar4 >> (uVar2 & 0xff));
      unaff_r10[1] = (char)(uVar4 >> (unaff_r6 & 0xff));
    }
    do {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if (param_2 == 4) {
        unaff_r7 = unaff_r7 + 0x20;
        if (unaff_r7 == 0x40) {
          unaff_r11 = unaff_r11 + 1;
          if ((int)(uint)*(byte *)(param_7 + 2) <= unaff_r11) {
            if (7 < unaff_r6) {
              puVar1 = puVar3 + -1;
              uVar2 = unaff_r6;
              do {
                uVar2 = uVar2 - 8;
                puVar1 = puVar1 + 1;
                *puVar1 = (char)(uVar4 >> (uVar2 & 0xff));
              } while (7 < uVar2);
              uVar2 = unaff_r6 - 8;
              unaff_r6 = unaff_r6 & 7;
              puVar3 = puVar3 + (uVar2 >> 3) + 1;
            }
            puVar1 = puVar3;
            if (unaff_r6 != 0) {
              puVar1 = puVar3 + 1;
              *puVar3 = (char)(uVar4 << (8 - unaff_r6 & 0xff));
            }
            if (in_stack_000000ec != *param_12) {
              param_6 = param_4;
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail((int)puVar1 - param_11);
            }
            return;
          }
          unaff_r7 = 0;
          unaff_lr = unaff_r11 * 0x40 + 0x60;
        }
        param_2 = 0;
        unaff_r5 = (uint *)(unaff_r7 + -4 + param_9);
        param_1 = (int *)(unaff_lr + unaff_r7 + param_7);
        unaff_r8 = param_10 + unaff_r7;
        in_r12 = param_8 + unaff_r7;
      }
      unaff_r5 = unaff_r5 + 1;
      uVar2 = *unaff_r5;
    } while (uVar2 == 0);
    unaff_r4 = uVar4 << (uVar2 & 0xff);
    unaff_r6 = unaff_r6 + uVar2;
    param_4 = *(uint *)(unaff_r8 + param_2 * 4);
    in_CY = 0xe < unaff_r6;
    in_ZR = unaff_r6 == 0xf;
    unaff_r10 = puVar3;
  } while( true );
}
