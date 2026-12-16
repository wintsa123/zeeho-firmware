// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、abort，操作全局量 LAB_0001ac5a、DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac1c
// 地址：0x1ac1c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001ac1c(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7ffffffc) == 0) {
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  else if (uVar2 != 4) goto LAB_0001ac5a;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    puVar4 = &DAT_000421d0;
    uVar2 = DAT_000421d4;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x4c);
    puVar4 = (undefined4 *)(iVar3 + 0x48);
  }
  uVar1 = uVar2 & 0x7fffffff;
  if ((uVar2 & 0x7ffffffc) == 0) {
    if (uVar1 != 0) {
      *param_2 = puVar4[2];
      return uVar1;
    }
  }
  else if (uVar1 == 4) {
    *param_2 = 0;
    return 1;
  }
LAB_0001ac5a:
                    /* WARNING: Subroutine does not return */
  abort();
}
