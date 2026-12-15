// 功能：实现 __kfifo_alloc：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_alloc
// 地址：0x29501c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_alloc(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if ((param_2 != 0) && ((param_2 - 1 & param_2) != 0)) {
    if ((param_2 & 0xffff0000) == 0) {
      param_2 = param_2 << 0x10;
      iVar3 = 0x10;
    }
    else {
      iVar3 = 0x20;
    }
    if ((param_2 & 0xff000000) == 0) {
      param_2 = param_2 << 8;
      iVar3 = iVar3 + -8;
    }
    if ((param_2 & 0xf0000000) == 0) {
      param_2 = param_2 << 4;
      iVar3 = iVar3 + -4;
    }
    if ((param_2 & 0xc0000000) == 0) {
      param_2 = param_2 << 2;
      iVar3 = iVar3 + -2;
    }
    if ((int)param_2 < 0) {
      uVar4 = iVar3 - 1;
    }
    else {
      uVar4 = iVar3 - 2;
    }
    param_2 = 1 << (uVar4 & 0xff);
  }
  param_1[3] = param_3;
  puVar2 = param_1;
  if (param_2 < 2) {
    puVar2 = (undefined4 *)0xffffffea;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 < 2) {
    param_1[4] = 0;
    param_1[2] = 0;
  }
  else {
    iVar3 = CsrPmemAlloc(param_3 * param_2);
    param_1[4] = iVar3;
    if (iVar3 == 0) {
      param_1[2] = 0;
      puVar2 = (undefined4 *)0xfffffff4;
    }
    else {
      puVar2 = (undefined4 *)0x0;
      param_1[2] = param_2 - 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
