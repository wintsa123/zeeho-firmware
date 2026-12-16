// 功能：实现 random_r：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：random_r
// 地址：0x41d99758
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int random_r(random_data *__buf,int32_t *__result)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__result == (int32_t *)0x0 || __buf == (random_data *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
    return -1;
  }
  puVar6 = (uint *)__buf->state;
  if (__buf->rand_type == 0) {
    uVar1 = *puVar6 * 0x41c64e6d + 0x3039 & 0x7fffffff;
    *puVar6 = uVar1;
    *__result = uVar1;
    return 0;
  }
  puVar2 = (uint *)__buf->fptr;
  puVar7 = (uint *)__buf->end_ptr;
  puVar5 = (uint *)(__buf->rptr + 1);
  uVar1 = *puVar2 + *__buf->rptr;
  puVar3 = puVar2 + 1;
  *puVar2 = uVar1;
  *__result = uVar1 >> 1;
  if (puVar3 < puVar7) {
    if (puVar7 <= puVar5) {
      puVar5 = puVar6;
    }
  }
  else {
    puVar3 = puVar6;
  }
  __buf->fptr = (int32_t *)puVar3;
  __buf->rptr = (int32_t *)puVar5;
  return 0;
}
