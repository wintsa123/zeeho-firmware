// 功能：实现 setstate_r：处理相关业务逻辑；调用 FUN_41e2f314、coprocessor_movefromRt，操作全局量 DAT_41e3e1e0、DAT_41e3e1f4，根据条件分支处理，返回处理结果。
// 名称：setstate_r
// 地址：0x41d996b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setstate_r(char *__statebuf,random_data *__buf)

{
  int iVar1;
  int extraout_r1;
  int32_t iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int32_t *piVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__buf != (random_data *)0x0 && __statebuf != (char *)0x0) {
    iVar2 = __buf->rand_type;
    piVar6 = (int32_t *)(__statebuf + 4);
    if (iVar2 != 0) {
      uVar3 = (int)__buf->rptr - (int)__buf->state;
      iVar2 = iVar2 + (uVar3 & 0xfffffffc) + ((int)uVar3 >> 2);
    }
    __buf->state[-1] = iVar2;
    uVar3 = *(int *)__statebuf % 5;
    if (uVar3 < 5) {
      __buf->rand_type = uVar3;
      iVar7 = *(int *)(&DAT_41e3e1e0 + uVar3 * 4);
      iVar5 = *(int *)(&DAT_41e3e1f4 + uVar3 * 4);
      __buf->rand_deg = iVar5;
      __buf->rand_sep = iVar7;
      if (uVar3 != 0) {
        iVar4 = *(int *)__statebuf;
        iVar1 = iVar4 / 5;
        __buf->rptr = piVar6 + iVar1;
        FUN_41e2f314(iVar7 + iVar1,iVar5,iVar4 * 0x66666667);
        __buf->fptr = piVar6 + extraout_r1;
      }
      __buf->state = piVar6;
      __buf->end_ptr = piVar6 + iVar5;
      return 0;
    }
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
  return -1;
}
