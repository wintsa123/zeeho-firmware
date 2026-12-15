// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、png_malloc_warn、png_free、memcpy，使用字符串 "Potential overflow of save_buffer"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42058f84
// 地址：0x42058f84
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42058f84(int param_1)

{
  void *__dest;
  uint uVar1;
  undefined1 *puVar2;
  size_t __n;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *__src;

  uVar1 = *(uint *)(param_1 + 0x334);
  if (uVar1 == 0) {
    uVar7 = *(uint *)(param_1 + 0x340);
    __n = uVar7;
    if (uVar7 <= *(uint *)(param_1 + 0x338)) goto joined_r0x42058fb8;
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 800);
    if (*(undefined1 **)(param_1 + 0x31c) != puVar4) {
      puVar2 = *(undefined1 **)(param_1 + 0x31c) + -1;
      puVar5 = puVar4;
      do {
        puVar2 = puVar2 + 1;
        puVar6 = puVar5 + 1;
        *puVar5 = *puVar2;
        puVar5 = puVar6;
      } while (puVar4 + uVar1 != puVar6);
      uVar1 = *(uint *)(param_1 + 0x334);
    }
    __n = *(size_t *)(param_1 + 0x340);
    uVar7 = __n + uVar1;
    if (uVar7 <= *(uint *)(param_1 + 0x338)) goto joined_r0x42058fb8;
    if (~(__n + 0x100) < uVar1) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Potential overflow of save_buffer");
    }
  }
  __src = *(void **)(param_1 + 800);
  __dest = (void *)png_malloc_warn(param_1,uVar7 + 0x100);
  *(void **)(param_1 + 800) = __dest;
  if (__dest == (void *)0x0) {
    png_free(param_1,__src);
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Insufficient memory for save_buffer");
  }
  if (__src == (void *)0x0) {
    if (*(int *)(param_1 + 0x334) != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"save_buffer error");
    }
  }
  else {
    memcpy(__dest,__src,*(size_t *)(param_1 + 0x334));
  }
  png_free(param_1,__src);
  *(uint *)(param_1 + 0x338) = uVar7 + 0x100;
  __n = *(size_t *)(param_1 + 0x340);
joined_r0x42058fb8:
  if (__n != 0) {
    memcpy((void *)(*(int *)(param_1 + 800) + *(int *)(param_1 + 0x334)),*(void **)(param_1 + 0x324)
           ,__n);
    iVar3 = *(int *)(param_1 + 0x340);
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + iVar3;
  }
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_1 + 800);
  return;
}
