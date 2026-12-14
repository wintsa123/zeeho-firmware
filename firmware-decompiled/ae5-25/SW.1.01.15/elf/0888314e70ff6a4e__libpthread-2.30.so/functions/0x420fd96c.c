// 功能：实现 longjmp：处理相关业务逻辑；调用 __libc_longjmp、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：longjmp
// 地址：0x420fd96c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void longjmp(__jmp_buf_tag *__env,int __val)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar4;

  uVar4 = __libc_longjmp(__env);
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar3 + -0x220) + *(int *)(iVar3 + -0x21c);
  for (puVar1 = *(undefined4 **)(iVar3 + -0x444); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(uint *)uVar4 ^ __pointer_chk_guard) - iVar2 <= (uint)((int)puVar1 - iVar2)) {
      *(undefined4 **)(iVar3 + -0x444) = puVar1;
                    /* WARNING: Could not recover jumptable at 0x420fd9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(longjmp + 7))();
      return;
    }
    if ((uint)((int)puVar1 - iVar2) <= (uint)((int)((ulonglong)uVar4 >> 0x20) - iVar2)) break;
    (*(code *)*puVar1)(puVar1[1]);
  }
  *(undefined4 *)(iVar3 + -0x444) = 0;
                    /* WARNING: Could not recover jumptable at 0x420fd9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(longjmp + 7))();
  return;
}
