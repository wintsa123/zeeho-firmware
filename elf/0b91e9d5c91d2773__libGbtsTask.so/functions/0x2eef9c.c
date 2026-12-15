// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002eef9c
// 地址：0x2eef9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002eef9c(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint unaff_r4;
  int iVar7;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_stack_0000003c;
  int in_stack_0000004c;
  undefined1 *in_stack_00000054;
  int *in_stack_00000058;
  int *in_stack_0000005c;
  int in_stack_00000064;

  if (!in_ZR && in_NG == in_OV) {
    iVar5 = unaff_r7;
    while( true ) {
      if (unaff_r4 != 0) {
        iVar6 = 0;
        iVar7 = iVar5;
        puVar4 = in_stack_00000054;
        do {
          in_stack_00000054 = puVar4 + 2;
          puVar1 = (undefined2 *)(iVar7 + 0x870);
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x100;
          uVar2 = (undefined1)*puVar1;
          uVar3 = (undefined1)((ushort)*puVar1 >> 8);
          if (*(char *)(in_stack_0000004c + 10) == '\x01') {
            puVar4[1] = uVar2;
            *puVar4 = uVar3;
          }
          else {
            *puVar4 = uVar2;
            puVar4[1] = uVar3;
          }
          puVar4 = in_stack_00000054;
        } while (iVar6 < (int)(uint)*(byte *)(unaff_r7 + 0x18));
      }
      iVar5 = iVar5 + 2;
      if (iVar5 == unaff_r7 + param_2 * 2) break;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x18);
    }
  }
  if (in_stack_00000058 != (int *)0x0) {
    *in_stack_00000058 = param_2 * (uint)*(byte *)(unaff_r7 + 0x18) * 2;
  }
  if (in_stack_00000064 != *in_stack_0000005c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(in_stack_0000003c);
  }
  return;
}
