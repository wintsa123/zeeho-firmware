// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0013221e
// 地址：0x13221e
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013221e(int param_1,int param_2,uint param_3,undefined2 *param_4)

{
  uint unaff_r4;
  uint uVar1;
  uint unaff_r5;
  uint uVar2;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar3;
  uint uVar4;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 *puVar5;
  undefined4 *unaff_r11;
  int in_r12;
  uint unaff_lr;
  char in_CY;
  undefined4 *in_stack_00000030;

  do {
    param_4[0xc] = (short)(unaff_r6 >> (unaff_r4 & 0xff));
    uVar3 = *(uint *)(param_1 + unaff_r7);
    if (in_CY != '\0') {
      unaff_r5 = param_3;
    }
    param_4[0xd] = (short)(((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (unaff_lr & 0xff)) >>
                          (unaff_r4 & 0xff));
    uVar4 = *(uint *)(param_1 + unaff_r10);
    uVar3 = unaff_r5 + param_2;
    if (param_3 <= unaff_r5 + param_2) {
      uVar3 = param_3;
    }
    in_r12 = in_r12 + -1;
    param_4[0xe] = (short)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                             (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (unaff_r9 & 0xff)) >>
                          (unaff_r4 & 0xff));
    uVar4 = *(uint *)(param_1 + (unaff_r5 >> 3));
    param_4[0xf] = (short)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                             (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (unaff_r5 & 7)) >>
                          (unaff_r4 & 0xff));
    param_4 = (undefined2 *)((int)param_4 + unaff_r8);
    puVar5 = unaff_r11;
    if (in_r12 == 0) {
      if (unaff_r11 == in_stack_00000030) {
        return;
      }
      puVar5 = unaff_r11 + 1;
      param_4 = (undefined2 *)*unaff_r11;
      in_r12 = 0x10;
    }
    uVar1 = *(uint *)(param_1 + (uVar3 >> 3));
    uVar4 = uVar3 + param_2;
    if (param_3 <= uVar3 + param_2) {
      uVar4 = param_3;
    }
    uVar2 = uVar4 + param_2;
    if (param_3 <= uVar4 + param_2) {
      uVar2 = param_3;
    }
    *param_4 = (short)(((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                        uVar1 >> 0x18) << (uVar3 & 7)) >> (unaff_r4 & 0xff));
    uVar1 = *(uint *)(param_1 + (uVar4 >> 3));
    uVar3 = param_2 + uVar2;
    if (param_3 <= param_2 + uVar2) {
      uVar3 = param_3;
    }
    param_4[1] = (short)(((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                          | uVar1 >> 0x18) << (uVar4 & 7)) >> (unaff_r4 & 0xff));
    uVar1 = *(uint *)(param_1 + (uVar2 >> 3));
    uVar4 = param_2 + uVar3;
    if (param_3 <= param_2 + uVar3) {
      uVar4 = param_3;
    }
    param_4[2] = (short)(((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                          | uVar1 >> 0x18) << (uVar2 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar3 >> 3));
    uVar1 = param_2 + uVar4;
    if (param_3 <= param_2 + uVar4) {
      uVar1 = param_3;
    }
    param_4[3] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar3 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar4 >> 3));
    uVar3 = param_2 + uVar1;
    if (param_3 <= param_2 + uVar1) {
      uVar3 = param_3;
    }
    param_4[4] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar4 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar1 >> 3));
    uVar4 = param_2 + uVar3;
    if (param_3 <= param_2 + uVar3) {
      uVar4 = param_3;
    }
    param_4[5] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar1 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar3 >> 3));
    uVar1 = param_2 + uVar4;
    if (param_3 <= param_2 + uVar4) {
      uVar1 = param_3;
    }
    param_4[6] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar3 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar4 >> 3));
    uVar3 = param_2 + uVar1;
    if (param_3 <= param_2 + uVar1) {
      uVar3 = param_3;
    }
    param_4[7] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar4 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar1 >> 3));
    uVar4 = param_2 + uVar3;
    if (param_3 <= param_2 + uVar3) {
      uVar4 = param_3;
    }
    param_4[8] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar1 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar3 >> 3));
    uVar1 = param_2 + uVar4;
    if (param_3 <= param_2 + uVar4) {
      uVar1 = param_3;
    }
    param_4[9] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar3 & 7)) >> (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar4 >> 3));
    uVar3 = param_2 + uVar1;
    if (param_3 <= param_2 + uVar1) {
      uVar3 = param_3;
    }
    param_4[10] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                            (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar4 & 7)) >>
                         (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar1 >> 3));
    uVar4 = param_2 + uVar3;
    if (param_3 <= param_2 + uVar3) {
      uVar4 = param_3;
    }
    unaff_r7 = uVar4 >> 3;
    unaff_lr = uVar4 & 7;
    param_4[0xb] = (short)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                             (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar1 & 7)) >>
                          (unaff_r4 & 0xff));
    uVar2 = *(uint *)(param_1 + (uVar3 >> 3));
    uVar1 = param_2 + uVar4;
    if (param_3 <= param_2 + uVar4) {
      uVar1 = param_3;
    }
    unaff_r10 = uVar1 >> 3;
    unaff_r6 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18) << (uVar3 & 7);
    unaff_r5 = uVar1 + param_2;
    in_CY = param_3 <= unaff_r5;
    unaff_r9 = uVar1 & 7;
    unaff_r11 = puVar5;
  } while( true );
}
